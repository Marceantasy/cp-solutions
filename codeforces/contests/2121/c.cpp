// 2121C - Those Who Are With Us
// https://codeforces.com/contest/2121/problem/C
// Accepted: https://codeforces.com/contest/2121/submission/324806263

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m)), off(n, vector<int>(m, 0));
    vector<int> f1(n, 0), f2(m, 0);
    int mx = 0;
    rep(i, n){
        rep(j, m){
            cin >> a[i][j];
            mx = max(mx, a[i][j]);
        }
    }
    int cnt = 0;
    rep(i, n){
        rep(j, m){
            if(a[i][j] == mx){
                cnt++;
                f1[i]++;
                f2[j]++;
                off[i][j]--;
            }
        }
    }
    int can = 0;
    rep(i, n){
        rep(j, m){
            if(f1[i] + f2[j] + off[i][j] == cnt){
                can = 1;
            }
        }
    }
    cout << mx - can << "\n";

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
