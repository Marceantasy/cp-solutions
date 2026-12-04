// 1437C - Chef Monocarp
// https://codeforces.com/contest/1437/problem/C
// Accepted: https://codeforces.com/contest/1437/submission/304775853

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define pb push_back

const int mxN = 2e2+5, M = 1e9+7; 
int dp[mxN][500];

void solve(){
    int n;
    cin >> n;
    vector<int> a(n+1);
    set<int> ss;
    rep(i, n){
        cin >> a[i+1];
        ss.insert(a[i+1]);
    }
    if(ss.size() == n){
        cout << "0\n";
        return;
    }
    sort(a.begin(), a.end());
    memset(dp, 0x3f, sizeof(dp));
    memset(dp[0], 0, sizeof(dp[0]));
    for(int i = 1; i<=n; ++i){
        for(int tt = 1; tt<500; ++tt){
            dp[i][tt] = min(dp[i][tt], dp[i-1][tt-1] + abs(tt - a[i]));
            dp[i][tt] = min(dp[i][tt], dp[i][tt-1]);
        }
    }

    int ans = 1e9;
    for(int i = 0; i<450; ++i){
        if(dp[n][i]) ans = min(ans, dp[n][i]);
    }
    cout << ans << "\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
