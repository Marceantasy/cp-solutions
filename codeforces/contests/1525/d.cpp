// 1525D - Armchairs
// https://codeforces.com/contest/1525/problem/D
// Accepted: https://codeforces.com/contest/1525/submission/243048037

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5010, M = 1e9+7;
int dp[mxN][mxN];

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    ll n;
    cin >> n;
    memset(dp, 0x3f, sizeof(dp));
    vector<int> a(n);
    vector<int> f0, f1;
    rep(i, n){
        cin >> a[i];
        if(a[i] == 1){
            f1.push_back(i);
        }else{
            f0.push_back(i);
        }
    }
    for(int i = 0; i<=f0.size(); ++i) dp[i][0] = 0;
    for(int i = 1; i<=f0.size(); ++i){
        for(int j = 1; j<=f1.size(); ++j){
            dp[i][j] = min(dp[i-1][j], dp[i-1][j-1] + abs(f0[i-1]-f1[j-1]));
        }
    }
    if(dp[(int)f0.size()][(int)f1.size()] < 1e8) cout << dp[(int)f0.size()][(int)f1.size()];
    else cout << 0;
}
