// 1092D1 - Great Vova Wall (Version 1)
// https://codeforces.com/contest/1092/problem/D1
// Accepted: https://codeforces.com/contest/1092/submission/324568251

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 5e5+5, M = 1e9+7;


void solve(){
    int n;
    cin >> n;
    vector<int> a(n), stk;
    rep(i, n){
        cin >> a[i];
        a[i] %= 2;
        stk.push_back(a[i]);
        if(stk.size() >= 2 && stk.back() == stk[stk.size()-2]){
            stk.pop_back();
            stk.pop_back();
        }
    }
    cout << (stk.size() < 2 ? "YES\n" : "NO\n");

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
