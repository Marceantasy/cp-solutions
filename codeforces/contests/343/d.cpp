// 343D - Water Tree
// https://codeforces.com/contest/343/problem/D
// Accepted: https://codeforces.com/contest/343/submission/308882909

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;
int n, q, tin[mxN], tout[mxN], timer = -1, pp[mxN];
vector<int> adj[mxN];

void dfs(int u = 0, int p = -1){
    tin[u] = ++timer;
    pp[u] = p;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u);
    }
    tout[u] = timer;
}

void solve(){
    cin >> n;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(0);
    cin >> q;
    set<int> s;
    rep(i, n){
        s.insert(tin[i]);
    }
    while(q--){
        int qt, x;
        cin >> qt >> x, --x;
        if(qt == 1){
            while(true){
                auto it = s.lower_bound(tin[x]);
                if(it == s.end()) break;
                if(*it > tout[x]) break;
                if(pp[x] != -1){
                    s.insert(tin[pp[x]]);
                }
                s.erase(it);
            }
        }else if(qt == 2){
            s.insert(tin[x]);
        }else{
            auto it = s.lower_bound(tin[x]);
            if(it == s.end() || *it > tout[x]){
                cout << "1\n";
            }else{
                cout << "0\n";
            }
        }
    }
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

// asdf
