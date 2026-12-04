// 1537E2 - Erase and Extend (Hard Version)
// https://codeforces.com/contest/1537/problem/E2
// Accepted: https://codeforces.com/contest/1537/submission/317690814

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    int opt = 0;
    rep(i, n){
        if(s[i] > s[i%(opt+1)]) break;
        if(s[i] < s[i%(opt+1)]) opt = i;
    }
    rep(i, k){
        cout << s[i%(opt+1)];
    }
    cout << "\n";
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
