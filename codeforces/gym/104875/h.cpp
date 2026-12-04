// 104875H - High-quality Tree
// https://codeforces.com/gym/104875/problem/H
// Accepted: https://codeforces.com/gym/104875/submission/255926383

#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
#include <ext/pb_ds/assoc_container.hpp>
 
using namespace std; 
using namespace __gnu_pbds; 
 
template <class T> using oset = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
int n, d[mxN], ans = 0;
vector<int> adjf[mxN], adj[mxN];
multiset<int> s[mxN];

void dfs1(int u, int p = -1){
    for(int v : adjf[u]){
        if(v == p) continue;
        d[v] = d[u]+1;
        adj[u].push_back(v);
        dfs1(v, u);
    }
}

void dfs2(int u = 0, int p = -1){
    if(adj[u].size() == 0){
        s[u].insert(d[u]);
    }
    else if(adj[u].size() == 1){
        int v1 = adj[u][0];
        dfs2(v1);
        while(s[v1].size() && d[u] < *s[v1].rbegin()-1){
            s[v1].erase(s[v1].find(*s[v1].rbegin()));
            ans++;
        }
        swap(s[u], s[v1]);
        s[u].insert(d[u]);
    }else{
        int v1 = adj[u][0], v2 = adj[u][1];
        dfs2(v1);
        dfs2(v2);
        while(s[v1].size() && s[v2].size() && *s[v1].rbegin() < *s[v2].rbegin()-1){
            s[v2].erase(s[v2].find(*s[v2].rbegin()));
            ans++;
        }
        while(s[v2].size() && s[v1].size() && *s[v2].rbegin() < *s[v1].rbegin()-1){
            s[v1].erase(s[v1].find(*s[v1].rbegin()));
            ans++;
        }
        if(s[v1].size() < s[v2].size()) swap(s[v1], s[v2]);
        for(int val : s[v2]){
            s[v1].insert(val);
        }
        swap(s[v1], s[u]);
        s[u].insert(d[u]);
    }
}

void solve(){
    cin >> n;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adjf[a].push_back(b);
        adjf[b].push_back(a);
    }
    d[0] = 0;
    dfs1(0);
    // rep(i, n){
    //     cout << i+1 << " " << adj[i].size() << " debug\n";
    // }
    dfs2(0); 
    cout << ans << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    solve();    
}
