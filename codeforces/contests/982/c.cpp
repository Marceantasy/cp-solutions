// 982C - Cut 'em all!
// https://codeforces.com/contest/982/problem/C
// Accepted: https://codeforces.com/contest/982/submission/107156578

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7, INF = 1e9+5; 
int n, ans = 0; 
vector<int> adj[mxN];

int dfs(int u = 0, int pu = -1){
    int len = 1; 
    for(int v : adj[u]){
        if(v==pu) continue; 
        len += dfs(v, u); 
    }
    if(len%2==0){
        ans++; 
    }
    return len;
}

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    
    for(int i = 0; i<n-1; ++i){
        int p, q; 
        cin >> p >> q, --p, --q; 
        adj[p].push_back(q); 
        adj[q].push_back(p); 
    }    
    if(n%2==1){
        cout << -1; 
        return 0;
    }
    dfs(); 
    cout << ans-1;
}
