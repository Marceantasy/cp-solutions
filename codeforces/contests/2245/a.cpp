// 2245A - Who Watches the Watchpig?
// https://codeforces.com/contest/2245/problem/A
// Accepted: https://codeforces.com/contest/2245/submission/382957654

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    if(2*k > n){
        cout << "-1\n";
        return;
    }
    ll ans = 0;
    rep(i, k){
        if(s[i] == 'L') ans++;
        if(s[n-1-i] == 'R') ans++;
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
