// 105901I - Bingo 3
// https://codeforces.com/gym/105901/problem/I
// Accepted: https://codeforces.com/gym/105901/submission/352441549

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    if(k < n || k > n*(n-1) + 1){
        cout << "No\n";
        return;
    }
    vector<vector<int>> ans(n, vector<int>(n, -1));
    ans[0][0] = k;
    int act = 1;
    rep(i, n){
        rep(j, n){
            if(act == k) act++;
            if(i == j) continue;
            if(ans[i][j] == -1){
                ans[i][j] = act++;
            }
        }
    }

    rep(i, n){
        rep(j, n){
            if(ans[i][j] == -1){
                ans[i][j] = act++;
            }
        }
    }
    cout << "Yes\n";
    rep(i, n){
        rep(j, n){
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
