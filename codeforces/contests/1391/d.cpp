// 1391D - 505
// https://codeforces.com/contest/1391/problem/D
// Accepted: https://codeforces.com/contest/1391/submission/317528019

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    rep(i, n){
        rep(j, m){
            char c;
            cin >> c;
            a[i][j] = c-'0';
        }
    }
    if(min(n, m) > 3){
        cout << "-1\n";
        return;
    }
    if(min(n, m) == 1){
        cout << "0\n";
        return;
    }
    if(m < n){
        vector<vector<int>> dp(n, vector<int>(1<<m));
        for(int mask = 0; mask < (1<<m); ++mask){
            int cost = 0;
            for(int bit = 0; bit < m; ++bit){
                cost += (((mask&(1<<bit)) ? 1 : 0) != a[0][bit]);
            }
            dp[0][mask] = cost;
        }
        for(int i = 1; i<n; ++i){
            for(int mask = 0; mask < (1<<m); ++mask){
                int cost = 0;
                dp[i][mask] = 1e9;
                for(int bit = 0; bit < m; ++bit){
                    cost += (((mask&(1<<bit)) ? 1 : 0) != a[i][bit]);
                }
                for(int maskprev = 0; maskprev < (1<<m); ++maskprev){
                    bool ok = true;
                    if(m == 2){
                        int cnt = 0;
                        rep(bit, 2){
                            cnt += ((maskprev & (1<<bit)) ? 1 : 0);
                            cnt += ((mask & (1<<bit)) ? 1 : 0);
                        }
                        if(cnt % 2 == 0) ok = false;
                    }else if(m == 3){
                        int cnt1 = 0;
                        rep(bit, 2){
                            cnt1 += ((maskprev & (1<<bit)) ? 1 : 0);
                            cnt1 += ((mask & (1<<bit)) ? 1 : 0);
                        }
                        int cnt2 = 0;
                        for(int bit = 1; bit<3; ++bit){
                            cnt2 += ((maskprev & (1<<bit)) ? 1 : 0);
                            cnt2 += ((mask & (1<<bit)) ? 1 : 0);
                        }
                        if(cnt1 % 2 == 0 || cnt2 % 2 == 0) ok = false;

                    }
                    if(ok) dp[i][mask] = min(dp[i][mask], dp[i-1][maskprev] + cost);
                }
            }
        }
        cout << *min_element(dp[n-1].begin(), dp[n-1].end()) << "\n";
    }else{
        vector<vector<int>> dp(m, vector<int>(1<<n));
        for(int mask = 0; mask < (1<<n); ++mask){
            int cost = 0;
            for(int bit = 0; bit < n; ++bit){
                cost += (((mask&(1<<bit)) ? 1 : 0) != a[bit][0]);
            }
            dp[0][mask] = cost;
        }

        for(int j = 1; j<m; ++j){
            for(int mask = 0; mask < (1<<n); ++mask){
                int cost = 0;
                dp[j][mask] = 1e9;
                for(int bit = 0; bit < n; ++bit){
                    cost += (((mask&(1<<bit)) ? 1 : 0) != a[bit][j]);
                }
                for(int maskprev = 0; maskprev < (1<<n); ++maskprev){
                    bool ok = true;
                    if(n == 2){
                        int cnt = 0;
                        rep(bit, 2){
                            cnt += ((maskprev & (1<<bit)) ? 1 : 0);
                            cnt += ((mask & (1<<bit)) ? 1 : 0);
                        }
                        if(cnt % 2 == 0) ok = false;
                    }else if(n == 3){
                        int cnt1 = 0;
                        rep(bit, 2){
                            cnt1 += ((maskprev & (1<<bit)) ? 1 : 0);
                            cnt1 += ((mask & (1<<bit)) ? 1 : 0);
                        }
                        int cnt2 = 0;
                        for(int bit = 1; bit<3; ++bit){
                            cnt2 += ((maskprev & (1<<bit)) ? 1 : 0);
                            cnt2 += ((mask & (1<<bit)) ? 1 : 0);
                        }
                        if(cnt1 % 2 == 0 || cnt2 % 2 == 0) ok = false;
                    }
                    if(ok) dp[j][mask] = min(dp[j][mask], dp[j-1][maskprev] + cost);
                }
            }
        }
        cout << *min_element(dp[m-1].begin(), dp[m-1].end()) << "\n";
    }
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
