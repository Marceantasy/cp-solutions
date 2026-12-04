// 1692B - All Distinct
// https://codeforces.com/contest/1692/problem/B
// Accepted: https://codeforces.com/contest/1692/submission/160541598

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e4+5, mxO = 80, mxA = 200, M = 1e9+7; 
int cnt[mxN], a[55];

void solve(){
    int n; 
    cin >> n; 
    memset(cnt, 0, sizeof(cnt)); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        cnt[a[i]]++;
    }
    int ans = n;
    for(int i = 1; i<=mxN; ++i){
        while(cnt[i] > 2){
            cnt[i] -= 2; 
            ans -= 2; 
        }
    }
    int flag = 0; 
    for(int i = 1; i<=mxN; ++i){
        if(cnt[i] == 2){
            flag++;
        }
    }
    if(flag%2 == 1) flag++;
    ans -= flag;
    ans = max(0, ans); 
    cout << ans << "\n";
    
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
