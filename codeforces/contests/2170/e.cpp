// 2170E - Binary Strings and Blocks
// https://codeforces.com/contest/2170/problem/E
// Accepted: https://codeforces.com/contest/2170/submission/351059164

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 3e5+5, M = 998244353;
int n, m;
ll st[mxN];
ll dp[mxN], pref[mxN];

void solve(){
    cin >> n >> m;
    rep(i, n+3) st[i] = 0;
    rep(i, m){
        ll l, r;
        cin >> l >> r;
        st[r] = max(st[r], l);
    }

    for(int i=1; i<=n; ++i){
        st[i] = max(st[i], st[i-1]);
    }
    dp[0] = 1;
    pref[0] = 1;

    for(int i=1; i<=n; ++i){
        int l = st[i];
        int r = i-1;
        if(l <= r){
            dp[i] = pref[r] - (l == 0 ? 0 : pref[l-1]);
            dp[i] %= M;
            dp[i] += M; 
            dp[i] %= M;
        }else{
            dp[i] = 0;
        }
        pref[i] = dp[i] + pref[i-1];
        pref[i] %= M;
        pref[i] += M;
        pref[i] %= M;
    }

    cout << (2LL*dp[n])%M << "\n";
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
