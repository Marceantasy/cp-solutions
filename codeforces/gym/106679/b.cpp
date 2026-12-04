// 106679B - Sequences
// https://codeforces.com/gym/106679/problem/B
// Accepted: https://codeforces.com/gym/106679/submission/395048968

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 305, M = 1e9+7;
ll dp[2*mxN][mxN], iv[mxN], C[mxN];
pair<int, int> rgs[mxN];

bool contains(pair<int, int> x, pair<int, int> y){
    return x.second >= y.second && x.first <= y.first;
}

void solve(){
    int n;
    cin >> n;
    set<int> events;
    rep(i, n){
        cin >> rgs[i+1].first >> rgs[i+1].second;
        events.insert(rgs[i+1].first);
        events.insert(rgs[i+1].second+1);
    }
    rgs[0] = {-10, -10};
    vector<int> pts(events.begin(), events.end());
    
    memset(dp, 0, sizeof(dp));
    dp[0][0] = 1;
    int m = pts.size();
    
    for(int i = 1; i < m; ++i){
        pair<int, int> rg = {pts[i-1], pts[i]-1};
        ll L = pts[i] - pts[i-1]; 
        C[0] = 1;
        for(int r = 1; r<=n; ++r){
            C[r] = C[r-1] * ((L-r+1) % M) % M * iv[r] % M;
            if(L<r) C[r] = 0;
        }

        int lim = 0;
        for(int k = 0; k <= n; ++k){
            if(contains(rgs[k], rg)){
                lim++;
            } else {
                lim = 0;
            }
            if(k == 0){
                dp[i][k] = dp[i-1][k];
                continue;
            }
            for(int r = 0; r <= lim; ++r){
                dp[i][k] += dp[i-1][k-r]*C[r]%M;
                dp[i][k] %= M;
            }
        }
    }
    cout << dp[m-1][n] << "\n";
}

signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    iv[1] = 1;
    for(int i = 2; i<mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
