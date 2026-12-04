// 2264B - Knife's Pill Farm
// https://codeforces.com/contest/2264/problem/B
// Accepted: https://codeforces.com/contest/2264/submission/390618015

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    if(m == 1){
        ll ans = -2e18;
        rep(i, n) ans = max(ans, a[i]);
        cout << ans << "\n";
        return;
    }
    multiset<ll> ms;
    ll sum = 0;
    ll ans = -2e16;
    rep(i, n){
        if(i < m-1){
            ms.insert(a[i]);
            sum += a[i];
            continue;
        }
        ans = max(ans, m*a[i]-sum);
        if(a[i] < *ms.rbegin()){
            sum += a[i];
            sum -= *ms.rbegin();
            ms.erase(ms.find(*ms.rbegin()));
            ms.insert(a[i]);
        }
    }
    cout << ans << "\n";

}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
