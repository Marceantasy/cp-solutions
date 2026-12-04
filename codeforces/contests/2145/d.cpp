// 2145D - Inversion Value of a Permutation
// https://codeforces.com/contest/2145/problem/D
// Accepted: https://codeforces.com/contest/2145/submission/342304501

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 32, M = 1e9+7;
int dp[mxN][mxN*mxN], flen[mxN][mxN*mxN], fsum[mxN][mxN*mxN]; 

void solve(){
    memset(dp, 0, sizeof(dp));
    memset(flen, -1, sizeof(flen));
    memset(fsum, -1, sizeof(fsum));
    int n, k;
    cin >> n >> k; 
    int X = n*(n-1)/2 - k;
    dp[0][0] = 1;

    int tot = n*(n-1)/2;
    for(int i = 0; i<n; ++i){
        for(int x = 0; x<=tot; ++x){
            if(!dp[i][x]) continue;
            for(int len = 1; len<=n-i; ++len){
                int sub_x= x + (len*(len-1)/2);
                if(sub_x > tot) break;
                if(!dp[i+len][sub_x]){
                    dp[i+len][sub_x] = 1;
                    flen[i+len][sub_x] = len;
                    fsum[i+len][sub_x] = x;
                }
            }
        }
    }
    if(!dp[n][X]){
        cout << "0\n";
        return;
    }

    vector<int> chunks;
    int acti = n, acts = X;
    while(acti > 0){
        // cerr << acti << " " << acts << "\n";
        int len = flen[acti][acts];
        chunks.push_back(len);
        acts = fsum[acti][acts];
        acti -= len;
        
    }

    reverse(chunks.begin(), chunks.end());
    vector<int> ans;
    int act = n;
    for(int len : chunks){
        for(int val = act-len+1; val<=act; ++val) {
            ans.push_back(val);
        }
        act -= len;
    }

    rep(i, n){
        cout << ans[i] << " ";
    }
    cout << "\n";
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
