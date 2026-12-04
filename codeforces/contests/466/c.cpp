// 466C - Number of Ways
// https://codeforces.com/contest/466/problem/C
// Accepted: https://codeforces.com/contest/466/submission/107305678

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 5e5, M = 1e9+7, INF = 1e9+5; 

int a[mxN+10];
ll cnt[mxN+10]; 
int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    ll s = 0; 
    for(int i = 0; i<n; ++i){
        cin  >> a[i]; 
        s += a[i]; 
    }
    if(s%3){
        cout << 0 << "\n"; 
    }else{
        s/=3; 
        ll s2 = 0; 
        for(int i = n-1; i>=0; --i){
            s2 += a[i]; 
            if(s2==s){
                cnt[i] = 1; 
            }
        }
        for(int i = n-2; i>=0; --i){
            cnt[i] += cnt[i+1]; 
        }
        ll ans = 0; 
        s2 = 0; 
        for(int i = 0; i+2<n; ++i){
            s2 += a[i]; 
            if(s2 == s){
                ans += cnt[i+2]; 
            }
        }
        cout << ans;
    }
}
