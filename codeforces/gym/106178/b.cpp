// 106178B - Balanced Balloons
// https://codeforces.com/gym/106178/problem/B
// Accepted: https://codeforces.com/gym/106178/submission/350555407

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e3+5, M = 998244353;
int n, k;
ll dp[mxN][mxN];

void call(int idx, int p){
    if(dp[idx][p] != -1) return;
    int num = p*idx;
    dp[idx][p] = 0;
    for(int p2 = p; p2>=1; p2--){
        int num2 = p2*(idx-1);
        if(num - num2 > k) break;
        call(idx-1, p2);
        dp[idx][p] += dp[idx-1][p2];
        dp[idx][p] %= M;
    }
    for(int p2 = p+1; p2<=k; ++p2){
        int num2 = p2*(idx-1);
        if(num - num2 > k || num2 >= num) break;
        call(idx-1, p2);
        dp[idx][p] += dp[idx-1][p2];
        dp[idx][p] %= M;
    }

}

void solve(){
    cin >> n >> k;
    if(n > k) n = k+1;
    memset(dp, -1, sizeof(dp));
    for(int x = 1; x<=k; ++x){
        dp[1][x] = 1;
    }
    for(int x = 1; x<=k; ++x){
        call(n, x);
    }
    ll ans = 0;
    for(int x = 1; x<=k; ++x){
        ans += dp[n][x];
        ans %= M;
    }
    cout << ans << "\n";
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
