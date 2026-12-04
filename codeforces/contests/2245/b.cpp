// 2245B - Delete and Concatenate
// https://codeforces.com/contest/2245/problem/B
// Accepted: https://codeforces.com/contest/2245/submission/382965686

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    ll n, c;
    cin >> n >> c;
    vector<ll> b(n);
    ll ans = 0;
    rep(i, n){
        ll a;
        cin >> a;
        ans += a;
        ans -= c;
        b[i] = c-a;
    }
    sort(b.rbegin(), b.rend());
    rep(i, n/2){
        if(b[i] > 0) ans += b[i];
        else break;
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
