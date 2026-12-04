// 106161B - Blood Memories
// https://codeforces.com/gym/106161/problem/B
// Accepted: https://codeforces.com/gym/106161/submission/354383709

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e6+5, M = 1e9+7;
ll n, m, k, R;
pair<ll, ll> a[mxN];

vector<vector<ll>> mult(vector<vector<ll>> dp1, vector<vector<ll>> v){
    vector<vector<ll>> dp(1<<n, vector<ll>(1<<n, 0));
    rep(mask0, 1<<n){
        rep(mask1, 1<<n){
            rep(mask2, 1<<n){
                dp[mask1][mask2] = max(dp[mask1][mask2], dp1[mask1][mask0] + v[mask0][mask2]);
            }
        }
    }
    return dp;
}

void solve(){
    cin >> n >> m >> k >> R;
    rep(i, n) cin >> a[i].first >> a[i].second;

    vector<vector<ll>> v(1<<n, vector<ll>(1<<n, 0));
    vector<vector<ll>> dp = v;
    rep(mask1, 1<<n){
        rep(mask2, 1<<n){
            ll res = 0, sum = 0;
            rep(bit, n){
                if(mask2 & (1<<bit)){
                    sum += a[bit].second;
                    if(mask1 & (1<<bit)) sum += k;
                    res += a[bit].first;
                }
            }
            if(sum <= m) v[mask1][mask2] = res;
        }
    }
    while(R){
        if(R & 1) dp = mult(dp, v);
        v = mult(v, v);
        R >>= 1;
    }
    ll ans = 0;
    rep(mask1, 1<<n){
        rep(mask2, 1<<n){
            ans = max(ans, dp[mask1][mask2]);
        }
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
    cin >> T;
    while(T--){
        solve();
    }
}
