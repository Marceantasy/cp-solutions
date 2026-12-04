// 2173B - Niko's Tactical Cards
// https://codeforces.com/contest/2173/problem/B
// Accepted: https://codeforces.com/contest/2173/submission/352036403

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count()); adfasf

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n; 
    cin >> n;
    vector<ll> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];

    ll mx = 0, mn = 0;
    rep(i, n){
        ll fmx = mx;
        ll fmn = mn;
        mx = max(max(fmx-a[i], fmn-a[i]), max(b[i]-fmx, b[i]-fmn));
        mn = min(min(fmx-a[i], fmn-a[i]), min(b[i]-fmx, b[i]-fmn));
    }
    cout << mx << "\n";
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
