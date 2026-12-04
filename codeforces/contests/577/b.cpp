// 577B - Modulo Sum
// https://codeforces.com/contest/577/problem/B
// Accepted: https://codeforces.com/contest/577/submission/306275996

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e3+5, M = 1e9+7; 
bool dp[mxN][mxN];

void solve(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n+1);
    rep(i, n) cin >> a[i+1];
    if(n > m){
        cout << "YES\n";
        return;
    }
    for(int i = 0; i<=n; ++i){
        for(int x = 0; x<=m; ++x){
            dp[i][x] = false;
        }
    }
    dp[0][0] = true;
    for(int i = 1; i<=n; ++i){
        for(int x = 0; x<=m; ++x){
            if(x != 0) dp[i][x] |= dp[i-1][x];
            if(x == a[i]%m) dp[i][x] = 1;
            dp[i][x] |= dp[i-1][(x-(a[i]%m)+m)%m];
        }
    }
    bool can = false;
    for(int i = 1; i<=n; ++i) can |= dp[i][0];
    cout << (can ? "YES\n" : "NO\n");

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
