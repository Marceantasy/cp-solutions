// 1181C - Flag
// https://codeforces.com/contest/1181/problem/C
// Accepted: https://codeforces.com/contest/1181/submission/360198166

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)
#define repf(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

const int mxN = 1e3+5;
ll dp1[mxN][mxN], dp2[mxN][mxN], up[mxN][mxN], down[mxN][mxN];
char s[mxN][mxN];
int n, m;

void solve(){
    cin >> n >> m;
    rep(i, n){
        rep(j, m){
            cin >> s[i][j];
        }
    }
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<m; ++j){
            if(i == 0){
                up[i][j] = 1;
            }else{
                if(s[i][j] == s[i-1][j]) up[i][j] = up[i-1][j] + 1;
                else up[i][j] = 1;
            }
            if(j == 0){
                dp1[i][j] = 1;
            }else{
                if(s[i][j] == s[i][j-1] && up[i][j] == up[i][j-1]){
                    dp1[i][j] = dp1[i][j-1] + 1;
                }else{
                    dp1[i][j] = 1;
                }
            }
        }
    }

    for(int i = n-1; i>=0; --i){
        for(int j = 0; j<m; ++j){
            if(i == n-1){
                down[i][j] = 1;
            }else{
                if(s[i][j] == s[i+1][j]) down[i][j] = down[i+1][j] + 1;
                else down[i][j] = 1;
            }

            if(j == 0){
                dp2[i][j] = 1;
            }else{
                if(s[i][j] == s[i][j-1] && down[i][j] == down[i][j-1]){
                    dp2[i][j] = dp2[i][j-1] + 1;
                }else{
                    dp2[i][j] = 1;
                }
            }
        }
    }

    // cout << "    UP " << endl;
    // rep(i, n){
    //     rep(j, m){
    //         cout << up[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    // cout << endl << "    DOWN " << endl;
    // rep(i, n){
    //     rep(j, m){
    //         cout << down[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // cout << endl << "    DP1 " << endl;
    // rep(i, n){
    //     rep(j, m){
    //         cout << dp1[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    // cout << endl << "    DP2 " << endl;
    // rep(i, n){
    //     rep(j, m){
    //         cout << dp2[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    ll ans = 0;
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<m; ++j){
            int k = up[i][j];
            int i2 = i-k;
            int i3 = i-3*k+1;
            if(i3 >= 0 && up[i2][j] == k && down[i3][j] == k){
                ll le1 = dp1[i][j];
                ll le2 = dp1[i2][j];
                ll le3 = dp2[i3][j];
                ans += min(min(le1, le2), le3);
            }
        }
    }
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
