// 1954D - Colored Balls
// https://codeforces.com/contest/1954/problem/D
// Accepted: https://codeforces.com/contest/1954/submission/256324974

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 5005, M = 998244353;
ll a[mxN], dp[mxN][mxN];

void solve(){
    int n;
    cin >> n;
    for(int i = 1; i<=n; ++i){
        cin >> a[i];
    }
    sort(a+1, a+n+1);
    memset(dp, 0, sizeof(dp));
    dp[0][0] = 1;
    for(int i = 1; i<=n; ++i){
        for(int x = 5004; x>=0; --x){
            if(x>=a[i]){
                dp[i][x] += dp[i-1][x-a[i]];
                dp[i][x] %= M;
            }
            dp[i][x] += dp[i-1][x];
            dp[i][x] %= M;
        }
    }
    // for(int i = 1; i<=n; ++i){
    //     cout << "i : " << i << "      ";
    //     for(int x = 0; x<=4; ++x){
    //         cout << " x : " <<  x << "   ::: " << dp[i][x] << "        ";
    //     }
    //     cout << "\n";
    // }
    ll ans = 0;
    for(int i = n; i>=1; --i){
        for(int x = 0; x<=5000; ++x){
            //cout << "i : " << i  << "     x : " << x << "     dp[i-1][x] : " << dp[i-1][x] << "\n"; 
            if(a[i] >= x){
                ans += a[i]*dp[i-1][x];
                ans %= M;
            }else{
                ans += ((a[i] + x + ((a[i] + x)%2 == 1))/2) * dp[i-1][x];
                ans %= M;   
            }
        }
    }
    //cout << "\n";
    cout << ans%M << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
