// 1509C - The Sports Festival
// https://codeforces.com/contest/1509/problem/C
// Accepted: https://codeforces.com/contest/1509/submission/304771962

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e3+5, M = 1e9+7; 

ll mn[mxN][mxN], mx[mxN][mxN], dp[mxN][mxN];

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n){
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    rep(i, n){
        mn[i][i] = mx[i][i] = a[i];
        dp[i][i] = 0;
    }

    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            mn[i][j] = min(mn[i][j-1], mn[i+1][j]);
            mx[i][j] = max(mx[i][j-1], mx[i+1][j]);
        }
    }

    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            dp[i][j] = min(dp[i][j-1], dp[i+1][j]) + mx[i][j] - mn[i][j];
        }
    }
    cout << dp[0][n-1];
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
