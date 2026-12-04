// 466A - Cheap Travel
// https://codeforces.com/contest/466/problem/A
// Accepted: https://codeforces.com/contest/466/submission/107306126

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

    int n, m, a, b; 
    cin >> n >> m >> a >> b; 
    int ans = 0; 
    while(n){
        if(a*min(n, m) <= b){
            ans += a*min(n, m); 
        }else{
            ans += b; 
        }
        n-=min(n, m); 
        
    }
    cout << ans;
}
