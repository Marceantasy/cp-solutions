// 1669E - 2-Letter Strings
// https://codeforces.com/contest/1669/problem/E
// Accepted: https://codeforces.com/contest/1669/submission/154345906

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;
ll dp[11][11];

void solve(){
    memset(dp, 0, sizeof(dp));
    int n; 
    cin >> n;
    vector<string> s(n);
    for(int i = 0; i<n; ++i){
        cin >> s[i];
        dp[s[i][0]-'a'][s[i][1]-'a']++;
    }
    ll ans = 0;
    for(int i = 0; i<11; ++i){
        for(int j = 0; j<11; ++j){
            for(int k = j+1; k<11; ++k){
                ans += dp[i][j] * dp[i][k];
            }
        }
    }
    for(int j = 0; j<11; ++j){
        for(int i = 0; i<11; ++i){
            for(int k = i+1; k<11; ++k){
                ans += dp[i][j] * dp[k][j];
            }
        }
    }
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
