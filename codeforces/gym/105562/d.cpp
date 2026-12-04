// 105562D - Dutch Democracy
// https://codeforces.com/gym/105562/problem/D
// Accepted: https://codeforces.com/gym/105562/submission/319279112

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e4+5, M = 1e9+7;
ll dp[60*mxN];

void solve(){   
    int n;
    cin >> n;
    ll tot = 0; 
    vector<int> a(n);
    rep(i, n){
        cin >> a[i];
        tot += a[i];
    }
    sort(a.rbegin(), a.rend());
    memset(dp, 0, sizeof(dp));
    dp[0] = 1;
    ll ans = 0;
    for(int i = 0; i<n; ++i){
        for(int j = tot/2 + a[i]; j>=a[i]; --j){
            dp[j] += dp[j-a[i]];
            if(2*j > tot) ans += dp[j-a[i]];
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
    // cin >> T;
    while(T--){
        solve();
    }
}
