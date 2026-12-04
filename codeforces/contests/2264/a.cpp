// 2264A - Rumb Needs a Hand
// https://codeforces.com/contest/2264/problem/A
// Accepted: https://codeforces.com/contest/2264/submission/390613202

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
    vector<int> a(n);
    int lst = 1e9;
    bool can = true;
    rep(i, n){
        cin >> a[i], --a[i];
        if(a[i] == i) continue;
        if(lst < a[i]) can = false;
        lst = a[i];
    }
    cout << (can ? "YES\n" : "NO\n");
    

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
