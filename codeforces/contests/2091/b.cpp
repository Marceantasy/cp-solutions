// 2091B - Team Training
// https://codeforces.com/contest/2091/problem/B
// Accepted: https://codeforces.com/contest/2091/submission/312353470

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n, x;
    cin >> n >> x;
    vector<ll> dp(n+1, 0), a(n);
    rep(i, n) cin >> a[i];
    sort(a.begin(), a.end());
    for(int i = n-1; i>=0; --i){
        dp[i] = dp[i+1];
        int steps = (x+a[i]-1)/a[i];
        if(i+steps > n) continue;
        else dp[i] = max(dp[i], dp[i+steps]+1);
    }
    cout << dp[0] << "\n";
}
 
int main(){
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
