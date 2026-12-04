// 106178J - Judgmental Crowd
// https://codeforces.com/gym/106178/problem/J
// Accepted: https://codeforces.com/gym/106178/submission/348220138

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
    string s;
    cin >> s;
    s += "*****************";
    int ans = 0;
    rep(i, s.size()-7){ 
        if(s.substr(i, 2) == "ha") ans += 1;
        if(s.substr(i, 5) == "boooo") ans -= 1;
        if(s.substr(i, 5) == "bravo") ans += 3;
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
