// 1316E - Team Building
// https://codeforces.com/contest/1316/problem/E
// Accepted: https://codeforces.com/contest/1316/submission/394335576

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
ll dp[(1<<7)+5];
int n, p, k;

void solve(){
    memset(dp, 0xc0, sizeof(dp));
    cin >> n >> p >> k;
    vector<pair<ll, vector<ll>>> a(n);
    rep(i, n) cin >> a[i].first;
    rep(i, n){
        rep(j, p){
            ll x;
            cin >> x;
            a[i].second.push_back(x);
        }
    }
    sort(a.rbegin(), a.rend());
    dp[0] = 0;
    rep(i, n){
        for(int mask = (1<<p)-1; mask>=0; --mask){
            int aud_cnt = i+1-__builtin_popcount(mask);
            if(aud_cnt <= k) dp[mask] += a[i].first; 
            rep(bit, p){
                if(mask & (1<<bit)){
                    dp[mask] = max(dp[mask], dp[mask^(1<<bit)]+a[i].second[bit]);
                }
            }
        }
    }
    cout << dp[(1<<p)-1] << "\n";
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
