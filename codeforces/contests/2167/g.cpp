// 2167G - Mukhammadali and the Smooth Array
// https://codeforces.com/contest/2167/problem/G
// Accepted: https://codeforces.com/contest/2167/submission/347183365

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;


void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), c(n), dp(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> c[i];
    rep(i, n) dp[i] = c[i];
    rep(i, n){
        rep(j, i){
            if(a[i] >= a[j]) dp[i] = max(dp[i], dp[j] + c[i]);
        }
    }

    ll ans = 0;
    ll f = 0;
    rep(i, n){
        ans += c[i];
        f = max(f, dp[i]);
    }
    cout << ans - f << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
