// 2178A - Yes or Yes
// https://codeforces.com/contest/2178/problem/A
// Accepted: https://codeforces.com/contest/2178/submission/355312895

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    string s;
    cin >> s;
    int cnt = 0;
    rep(i, s.size()){
        cnt += (s[i] == 'Y');
    }
    cout << (cnt >= 2 ? "NO\n" : "YES\n");
}       

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
