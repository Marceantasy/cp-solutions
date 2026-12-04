// 105588M - Matrix Construction
// https://codeforces.com/gym/105588/problem/M
// Accepted: https://codeforces.com/gym/105588/submission/352755938

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> ans(n, vector<int>(m));
    int act = 1;
    for(int j = 0; j<n+m+2; ++j){
        for(int i = 0, j2 = j; i<n && j2>=0; ++i, --j2){
            if(j2 >= m) continue;
            ans[i][j2] = act++;
        }
    }
    cout << "YES\n";
    rep(i, n){
        rep(j, m){
            cout << ans[i][j] << " ";
        }
        cout << "\n";
    }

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
