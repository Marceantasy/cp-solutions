// 105588H - Horizon Scanning
// https://codeforces.com/gym/105588/problem/H
// Accepted: https://codeforces.com/gym/105588/submission/352908436

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    int n, k;
    cin >> n >> k;
    vector<pair<ld, ld>> pts(n);

    rep(i, n){
        ll x, y;
        cin >> x >> y;
        pts[i] = {(ld)x, (ld)y};
    }
    sort(pts.begin(), pts.end(), [&](pair<ld, ld> &p1, pair<ld, ld> &p2){
        return atan2(p1.second, p1.first) < atan2(p2.second, p2.first);
    });

    long double ans = 0.0;
    for(int i = k; i<n; ++i){
        pair<ld, ld> p1 = pts[i];
        pair<ld, ld> p2 = pts[i-k];
        ld ang1 = atan2(p1.second, p1.first);
        ld ang2 = atan2(p2.second, p2.first);
        ld diff = ang1 - ang2;
        ans = max(ans, diff);
    }
    for(int i = 0; i<k; ++i){
        pair<ld, ld> p1 = pts[i];
        pair<ld, ld> p2 = pts[i+n-k];
        ld ang1 = atan2(p1.second, p1.first);
        ld ang2 = atan2(p2.second, p2.first);
        ld diff = ang1 - ang2 + 2*acos(-1);
        ans = max(ans, diff);
    }
    cout << ans << "\n";
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9);
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
