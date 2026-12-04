// 580D - Kefa and Dishes
// https://codeforces.com/contest/580/problem/D
// Accepted: https://codeforces.com/contest/580/submission/304803877

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
ll c[20][20], dp[1<<20][20];

void solve(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    memset(c, 0, sizeof(c));
    memset(dp, 0, sizeof(dp));
    rep(i, k){
        int x, y, cc;
        cin >> x >> y >> cc, --x, --y;
        c[x][y] = cc;
    }
    for(int i = 0; i<n; ++i){
        dp[1<<i][i] = a[i];
    }
    for(int mask = 0; mask<(1<<n); ++mask){
        if(__builtin_popcount(mask) <= 1) continue;
        for(int bit = 0; bit<n; ++bit){
            if(!(mask & (1<<bit))) continue;
            for(int bit2 = 0; bit2<n; ++bit2){
                if(bit2 == bit || !(mask & (1<<bit2))) continue;
                dp[mask][bit2] = max(dp[mask][bit2], dp[mask^(1<<bit2)][bit] + a[bit2] + c[bit][bit2]);
            }
        }
    }
    ll ans = 0;
    for(int mask = 0; mask<(1<<n); ++mask){
        if(__builtin_popcount(mask) == m){
            for(int lst = 0; lst<n; ++lst){
                if(mask & (1<<lst)){
                    ans = max(ans, dp[mask][lst]);
                }
            }
        }
    }
    cout << ans << "\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
