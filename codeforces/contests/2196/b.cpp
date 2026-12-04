// 2196B - Another Problem about Beautiful Pairs
// https://codeforces.com/contest/2196/problem/B
// Accepted: https://codeforces.com/contest/2196/submission/362474730

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n+1);
    rep(i, n) cin >> a[i+1];
    ll ans = 0;
    for(ll x = 1; x*x <= 2*n; ++x){
        for(ll j = 1; j<=n; ++j){
            ll i = j - a[j]*x;
            if(i <= 0 || i > n) continue;
            if(i < j && a[i] == x && a[i] <= a[j] && a[i]*a[j] == j-i){
                ans++;
            }
        }
        for(ll i = 1; i<=n; ++i){
            ll j = a[i]*x + i;
            if(j <= 0 || j > n) continue;
            if(i < j && a[j] == x && x < a[i] && a[i]*a[j] == j-i){
                ans++;
            }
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
    while (T--){
        solve();
    }
}
