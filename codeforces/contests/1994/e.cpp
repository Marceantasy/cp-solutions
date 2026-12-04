// 1994E - Wooden Game
// https://codeforces.com/contest/1994/problem/E
// Accepted: https://codeforces.com/contest/1994/submission/324667401

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n, ans = 0;
    cin >> n;
    rep(i, n){
        int x;
        cin >> x;
        int f = ans;
        for(int j = 1; j<=x; ++j){
            ans = max(ans, f|j);
        }
        rep(i, x-1){
            int y;
            cin >> y;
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
    cin >> T;
    while(T--){
        solve();
    }
}
