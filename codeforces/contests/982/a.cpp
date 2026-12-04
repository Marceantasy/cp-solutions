// 982A - Row
// https://codeforces.com/contest/982/problem/A
// Accepted: https://codeforces.com/contest/982/submission/327029053

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    string s;
    cin >> n >> s;
    s = "0" + s + "0";
    n += 2;
    bool can = true;
    rep(i, n){
        if(i && i < n-1 && s[i] == '0' && s[i-1] == '0' && s[i+1] == '0') can = false;
        if(i && s[i] == '1' && s[i-1] == '1') can = false;
    }
    cout << (can ? "YES\n" : "NO\n");
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
