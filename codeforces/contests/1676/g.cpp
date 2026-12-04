// 1676G - White-Black Balanced Subtrees
// https://codeforces.com/contest/1676/problem/G
// Accepted: https://codeforces.com/contest/1676/submission/156719329

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 4005, mxO = 80, mxA = 200, M = 1e9+7; 
int n, dp[2][mxN]; 
vector<int> adj[mxN];
string s; 
int ans = 0;

void dfs(int u = 0, int p = -1){
    if(s[u] == 'W'){
        dp[0][u] = 1; 
    }else{
        dp[1][u] = 1; 
    }
    for(int v : adj[u]){
        if(v != p){
            dfs(v, u); 
            dp[0][u] += dp[0][v]; 
            dp[1][u] += dp[1][v];
        }
    }
    if(dp[0][u] == dp[1][u]) ans++;
}

void solve(){
    memset(dp, 0, sizeof(dp));
    cin >> n; 
    ans = 0;
    for(int i = 0; i<mxN; ++i){
        adj[i].clear();
    }
    for(int i = 1; i<n; ++i){
        int x; 
        cin >> x, --x; 
        adj[i].push_back(x);
        adj[x].push_back(i);
    }
    cin >> s; 
    dfs(); 
    cout << ans << "\n";
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
