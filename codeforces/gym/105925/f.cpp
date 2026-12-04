// 105925F - Feynman Memorizing Numbers
// https://codeforces.com/gym/105925/problem/F
// Accepted: https://codeforces.com/gym/105925/submission/321809702

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1005, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<unordered_map<int, ll>> dp(5);
    for(int x = 0; x < 5; ++x){
        for(int i = -4005; i<=4005; ++i){
            dp[x][i] = 0;
        }
    }
    dp[0][0] = 1;
    vector<int> a(n+1);
    rep(i, n) cin >> a[i+1];
    for(int i = 1; i<=n; ++i){
        for(int x = 4; x>=1; --x){
            for(int k = 4005; k>=-4005; --k){
                if(k-a[i] >= -4005 && k-a[i] <= 4005){
                    dp[x][k] += dp[x-1][k-a[i]];
                }
            }
        }
    }
    int q;
    cin >> q;
    while(q--){
        int x;
        cin >> x;
        cout << dp[4][x] << "\n";
    }

}
 
int main(){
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
