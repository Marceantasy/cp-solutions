// 1948D - Tandem Repeats?
// https://codeforces.com/contest/1948/problem/D
// Accepted: https://codeforces.com/contest/1948/submission/251484888

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5005, M = 1e9+7;
string s;
int n, dp[mxN][mxN], pref[mxN][mxN];

void init(){
    rep(i, n+1){
        rep(j, n+1){ 
            dp[i][j] = 0;
            pref[i][j] = 0;
        }
    }
    
}

void solve(){
    cin >> s;
    int n = s.size();
    init();
    rep(i, n){
        for(int j = 1; j<=i; ++j){
            // {len, pos}
            dp[j][i] = (s[i-j] == s[i] || s[i-j] == '?' || s[i] == '?');
        }
    }
    rep(i, n){
        for(int j = 1; j<n; ++j){
            pref[j][i] = dp[j][i] + pref[j][i-1];
        }
    }
    // rep(i, n){
    //     for(int j = 1; j<=i; ++j){
    //         cout << pref[j][i] << " ";
    //     }
    //     cout << "\n";
    // }
    // cout << "\n\n";
    int ans = 0;
    rep(i, n){
        for(int j = 1; j<=i; ++j){
            if(pref[j][i] - pref[j][i-j] == j){
                ans = max(ans, 2*(j));
            }
        }
    }
    cout << ans << "\n";
}

 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
