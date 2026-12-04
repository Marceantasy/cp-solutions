// 598C - Nearest vectors
// https://codeforces.com/contest/598/problem/C
// Accepted: https://codeforces.com/contest/598/submission/347567010

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

const long double PI = acos(-1);

void solve(){
    int n;
    cin >> n;
    vector<pair<ld, int>> v;
    ld res = 2*PI;
    rep(i, n){
        ld x, y;
        cin >> x >> y;
        v.push_back({atan2(y, x), i});
    }
    sort(v.begin(), v.end());
    pair<ld, pair<int, int>> ans = {2*PI, {-1, -1}};
    rep(i, n){
        ld f = (v[(i+1)%n].first - v[i].first);
        if(f < 0) f += 2*PI;
        ans = min(ans, {f, {v[i].second, v[(i+1)%n].second}});
    }
    cout << ans.second.first + 1 << " " << ans.second.second + 1 << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    // cin >> T;
    while (T--){
        solve();
    }
}
