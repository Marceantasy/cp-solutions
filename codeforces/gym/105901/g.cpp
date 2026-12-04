// 105901G - Path Summing Problem
// https://codeforces.com/gym/105901/problem/G
// Accepted: https://codeforces.com/gym/105901/submission/352469659

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 998244353;
ll f1[mxN], f2[mxN], iv[mxN];

ll nCr(ll a, ll b){
    return f1[a] * f2[b] % M * f2[a-b] % M;
}

const int LIM = 450;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> ids(n*m, vector<pair<int, int>>());
    vector<vector<int>> a(n, vector<int>(m));    
    rep(i, n){
        rep(j, m){
            cin >> a[i][j], --a[i][j];
            ids[a[i][j]].push_back({i, j});
        }
    }
    ll ans = 0;
    rep(val, n*m){
        if(ids[val].size() == 0) continue;
        sort(ids[val].begin(), ids[val].end());
        if(ids[val].size() < LIM){
            vector<ll> dp(ids[val].size(), 0);
            rep(i, ids[val].size()){
                ll x = ids[val][i].first;
                ll y = ids[val][i].second;                
                dp[i] = nCr(x+y, x);
                rep(j, i){
                    ll x2 = ids[val][j].first;
                    ll y2 = ids[val][j].second;
                    if(x2 <= x && y2 <= y){
                        dp[i] -= dp[j]*nCr(x+y-x2-y2, x-x2);
                        dp[i] %= M;
                        dp[i] += M;
                        dp[i] %= M;
                    }
                }
                // cout << x << " - " << y << " : " << dp[i] * nCr(n+m-x-y-2, n-1-x) << "     DBG\n";
                ans += dp[i] * nCr(n+m-x-y-2, n-1-x);
                ans %= M;
            }
        }else{
            if(a[0][0] == val){
                ans += nCr(n+m-2, n-1);
                ans %= M;
                continue;
            }
            vector<vector<ll>> dp(n, vector<ll>(m, 0)), dp2(n, vector<ll>(m, 0));
            dp[0][0] = 1;
            rep(i, n){
                rep(j, m){
                    if(i){
                        dp2[i][j] += dp[i-1][j];
                        dp2[i][j] %= M;
                    }
                    if(j){
                        dp2[i][j] += dp[i][j-1];
                        dp2[i][j] %= M;
                    }
                    if(a[i][j] == val) continue;
                    if(i){
                        dp[i][j] += dp[i-1][j];
                        dp[i][j] %= M;
                    }
                    if(j){
                        dp[i][j] += dp[i][j-1];
                        dp[i][j] %= M;
                    }
                }
            }
            rep(i, ids[val].size()){
                ll x = ids[val][i].first;
                ll y = ids[val][i].second;
                ans += dp2[x][y] * nCr(n+m-x-y-2, n-1-x);
                ans %= M;
            }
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
    iv[1] = 1;
    for(int i = 2; i<mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i<mxN;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }
    cin >> T;
    while (T--){
        solve();
    }
}
