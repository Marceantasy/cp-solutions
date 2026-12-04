// 2121A - Letter Home
// https://codeforces.com/contest/2121/problem/A
// Accepted: https://codeforces.com/contest/2121/submission/324790130

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){     
    int n, s;
    cin >> n >> s;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    cout << min(abs(s-a[0]) + abs(a[n-1]-a[0]), abs(s-a[n-1]) + abs(a[n-1]-a[0])) << "\n";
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
