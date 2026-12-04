// 263D - Cycle in Graph
// https://codeforces.com/contest/263/problem/D
// Accepted: https://codeforces.com/contest/263/submission/151370318

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7; 
int n, m, k, dis[mxN], p[mxN]; 
bool vis[mxN], act[mxN];
vector<int> adj[mxN];

void dfs(int u, int cnt){
    vis[u] = true; 
    act[u] = true;
    dis[u] = cnt;
    for(int v : adj[u]){
        if(act[v] && dis[u]-dis[v] >= k){
            vector<int> ans = {u};
            while(u^v){
                u = p[u];
                ans.push_back(u);
            }
            reverse(ans.begin(), ans.end());
            cout << ans.size() << "\n";
            for(int val : ans){
                cout << val+1 << " ";
            }
            exit(0);
        }else{
            if(!vis[v]){
                p[v] = u;
                dfs(v, cnt+1);
            }
        }
    }
    act[u] = false;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n >> m >> k; 
    for(int i = 0; i<m; ++i){
        int a, b; 
        cin >> a >> b, --a, --b; 
        adj[a].push_back(b); 
        adj[b].push_back(a);
    }    
    for(int i = 0; i<n; ++i){
        if(!vis[i]){
            dfs(i, 0);
        }
    }
}
