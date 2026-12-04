// 106353K - KIT Finding
// https://codeforces.com/gym/106353/problem/K
// Accepted: https://codeforces.com/gym/106353/submission/397248066

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for (int i = 0; i< (int)n; ++i)

const int mxN = 1e5+5, M = 1e9 +7;

void solve(){
    int h, w, k, i, t;
    cin >> h >> w >> k >> i >> t;
    int ak = k - 1;
    int ai = i - 1;
    int at = t - 1;

    vector <vector<char>> grid(h, vector<char>(w));

    rep(m, h){
        rep(n, w){
            if (ai != 0){
                grid[m][n] = 'I';
                ai--;
            }
            else if (ai == 0 & at != 0){
                grid[m][n] = 'T';
                at--;

            }
            else if (ai == 0 & at == 0 & ak != 0){
                grid[m][n] = 'K';
                ak--;
            }
            else if (ai == 0 & at == 0 & ak == 0)
                break;
        }
    }

    grid[h-1][w - 1] = 'T';
    grid[h-1][w - 2] = 'I';
    grid[h-1][w - 3] = 'K';


    rep(m, h){
        rep(n, w){
            cout << grid[m][n];
        }
        cout << endl;
    }

}

signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    //cin >> T;
    while(T--){
        solve();
    }
}
