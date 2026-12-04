// 106178H - Harder Horizons
// https://codeforces.com/gym/106178/problem/H
// Accepted: https://codeforces.com/gym/106178/submission/348219992

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    int mx = -1e9;
    int ans = 0;
    rep(i, n){
        int x;
        cin >> x;
        if(x > mx){
            mx = x;
            ans++;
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

    // cin >> T;
    while (T--){
        solve();
    }
}
