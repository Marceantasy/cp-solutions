// 105633L - Peculiar Protocol
// https://codeforces.com/gym/105633/problem/L
// Accepted: https://codeforces.com/gym/105633/submission/364244646

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 505, M = 998244353;
ll a[mxN], dp[mxN][mxN], pref[mxN], f[mxN][mxN];

void solve(){
    ll n, d, r;
    cin >> n >> d >> r;
    memset(dp, 0, sizeof(dp));
    memset(f, 0, sizeof(f));
    rep(i, n){
        cin >> a[i];
        pref[i] = a[i];
        if(i) pref[i] += pref[i-1];
    }
    for(int len = 0; len <= n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            for(int k = i; k<j; ++k){
                f[i][j] = max(f[i][j], f[i][k]+f[k+1][j]);
                dp[i][j] = max(dp[i][j], dp[i][k]+dp[k+1][j]);
            }
            ll sm = pref[j] - (i == 0 ? 0 : pref[i-1]);
            for(ll ops = 1; ops<=f[i][j]+1; ++ops){
                if(sm - r*ops < 0) break; 
                if((sm - r*ops)%d == 0){
                    f[i][j] = ops;
                    dp[i][j] = max(dp[i][j], (sm-r*ops)/d);
                    break;
                }
            }
        }
    }
    cout << dp[0][n-1] << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
