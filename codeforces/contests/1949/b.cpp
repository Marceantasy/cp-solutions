// 1949B - Charming Meals
// https://codeforces.com/contest/1949/problem/B
// Accepted: https://codeforces.com/contest/1949/submission/364861354

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll ans = 0;
    rep(diff, n){
        ll act = 1e9;
        rep(i, n){
            int j = (i+diff)%n;
            act = min(act, abs(a[i] - b[j]));
        }
        ans = max(ans, act);
    }
    cout << ans << "\n";
}
 
signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
