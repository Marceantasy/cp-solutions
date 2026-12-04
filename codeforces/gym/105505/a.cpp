// 105505A - Append and Panic!
// https://codeforces.com/gym/105505/problem/A
// Accepted: https://codeforces.com/gym/105505/submission/347042900

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;


void solve(){
    set<char> ss;
    string s;
    cin >> s;
    rep(i, s.size()){
        ss.insert(s[i]);
    }
    cout << s.size() - ss.size() << "\n";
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
