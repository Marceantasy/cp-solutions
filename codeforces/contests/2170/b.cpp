// 2170B - Addition on a Segment
// https://codeforces.com/contest/2170/problem/B
// Accepted: https://codeforces.com/contest/2170/submission/351009806

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    ll mx = 0;
    ll sum = 0;
    ll cnt = 0;
    rep(i, n){
        ll x;
        cin >> x;
        mx = max(mx, x);
        sum += x;
        cnt += (x > 0);
    }
    cout << min(cnt, sum-n+1) << "\n";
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
