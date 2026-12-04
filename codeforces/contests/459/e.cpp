// 459E - Pashmak and Graph
// https://codeforces.com/contest/459/problem/E
// Accepted: https://codeforces.com/contest/459/submission/220070831

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>

const int mxN = 3e5+5, M = 1e9+7; 
int n, m;
vector<pair<int, int>> edges[mxN];
int dp[mxN], f[mxN];

void solve(){
    cin >> n >> m;
    rep(i, m){
        int a, b, c;
        cin >> a >> b >> c, --a, --b;
        edges[c].emplace_back(a, b);
    }
    rep(i, mxN){
        for(auto v : edges[i]){
            f[v.second] = 0;
        }
        for(auto v : edges[i]){
            f[v.second] = max(f[v.second], dp[v.first]+1);
        }
        for(auto v : edges[i]){
            dp[v.second] = max(dp[v.second], f[v.second]);
        }
    }
    int ans = 0;
    rep(i, n){
        ans = max(ans, dp[i]);
    }
    cout << ans << "\n";
}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
