// 1702E - Split Into Two Sets
// https://codeforces.com/contest/1702/problem/E
// Accepted: https://codeforces.com/contest/1702/submission/163535942

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 
int a[mxN][2];
int sz = 0; 

bool vis[mxN];
vector<int> adj[mxN];

void dfs(int u){
    vis[u] = true;
    sz++;
    for(int v : adj[u]){
        if(!vis[v]){
            dfs(v);
        }
    }
}

void init(){
    for(int i = 0; i<mxN; ++i){
        adj[i].clear();
    }
    memset(vis, 0, sizeof(vis));
}

void solve(){
    init();
    int n; 
    cin >> n; 
    vector<int> freq(n+1); 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<2; ++j){
            cin >> a[i][j], a[i][j]--;
            freq[a[i][j]]++;
        }
        adj[a[i][0]].push_back(a[i][1]);
        adj[a[i][1]].push_back(a[i][0]);
    }    
    for(int i = 0; i<n; ++i){
        if(freq[i] != 2){
            //cout << "here";
            cout << "NO\n";
            return;
        }
    }
    for(int i = 0; i<n; ++i){
        if(!vis[i]){
            sz = 0;
            dfs(i); 
            if(sz&1){
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";

}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
