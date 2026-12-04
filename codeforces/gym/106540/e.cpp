// 106540E - Evil ``Taquero''
// https://codeforces.com/gym/106540/problem/E
// Accepted: https://codeforces.com/gym/106540/submission/377445715

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    s += "$$$$$$$$$$$$";
    for(int i = 0; i<n; ){
        if(s.substr(i, 6) == "mesero"){
            cout << "taquero";
            i += 6;
        }else{
            cout << s[i];
            i++;
        }
    }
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
