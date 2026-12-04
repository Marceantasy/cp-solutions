// 2210C2 - A Simple GCD Problem (Hard Version)
// https://codeforces.com/contest/2210/problem/C2
// Accepted: https://codeforces.com/contest/2210/submission/368744008

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n), g(n), lcm(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];

    rep(i, n-1){
        g[i] = __gcd(a[i], a[i+1]);
    }
    lcm[0] = g[0];
    lcm[n-1] = g[n-2];
    for(int i = 1; i<n-1; ++i){
        lcm[i] = g[i-1]*g[i] / __gcd(g[i-1], g[i]);
    }
    
    vector<ll> le_fact(n, 1), ri_fact(n, 1);
    rep(i, n-1){
        le_fact[i] = lcm[i]/g[i];
    }
    for(int i = 1; i<n; ++i){
        ri_fact[i] = lcm[i]/g[i-1];
    }
    rep(i, n){
        a[i] /= lcm[i];
        b[i] /= lcm[i];
    }

    vector<vector<ll>> opts(n), cost(n);
    rep(i, n){
        opts[i].push_back(a[i]);
        cost[i].push_back(0);
        if(a[i] != 1 && b[i]){
            opts[i].push_back(1);
            cost[i].push_back(1);
        }

        if(a[i] == 1){
            int cnt = 0;
            for(ll x = 2; x<=b[i]; ++x){
                bool can = true;
                if(i && __gcd(x, le_fact[i-1]) != 1) can = false;
                if(i < n-1 && __gcd(x, ri_fact[i+1]) != 1) can = false;
                if(can){
                    opts[i].push_back(x);
                    cost[i].push_back(1);
                    cnt++;
                    if(cnt >= 20) break;
                }
            }
        }
    }

    int m = opts[0].size();
    vector<ll> dp(m, 0);
    rep(i, m){
        dp[i] = cost[0][i];
    }

    for(int i = 1; i<n; ++i){
        int m1 = opts[i].size();
        int m2 = opts[i-1].size();
        vector<ll> dp2(m1, -1);
        rep(j1, m1){
            rep(j2, m2){
                if(dp[j2] != -1 && __gcd(opts[i][j1], opts[i-1][j2]) == 1){
                    dp2[j1] = max(dp2[j1], dp[j2] + cost[i][j1]);
                }
            }
        }
        dp = dp2;
    }
    cout << *max_element(dp.begin(), dp.end()) << "\n";

}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
