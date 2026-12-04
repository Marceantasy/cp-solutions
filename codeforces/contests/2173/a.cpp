// 2173A - Sleeping Through Classes
// https://codeforces.com/contest/2173/problem/A
// Accepted: https://codeforces.com/contest/2173/submission/352021496

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count()); adfasf

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, k; 
    cin >> n >> k;
    string s;
    cin >> s;
    int act = 0;
    int ans = 0;
    rep(i, n){
        if(s[i] == '1'){
            act = k;
        }else{
            act--;
        }
        ans += (act < 0);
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

    cin >> T;
    while (T--){
        solve();
    }
}
