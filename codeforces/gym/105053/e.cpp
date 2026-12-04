// 105053E - Expanding STACKS!
// https://codeforces.com/gym/105053/problem/E
// Accepted: https://codeforces.com/gym/105053/submission/288749108

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1005, M = 1e9+7;
vector<int> adj[mxN];
pair<int, int> rg[mxN];

bool intersect(int i, int j){ 
    if(rg[i].first > rg[j].first) swap(i, j);
    if(rg[i].second > rg[j].first && rg[i].first < rg[j].first && rg[i].second < rg[j].second) return true;
    return false;
}

int c[mxN];
bool vis[mxN];
bool ans = true;

void dfs(int u, int cc = 0){
    if(c[u] != -1){
        if(cc != c[u]) ans = false;
        return;
    }
    vis[u] = true;
    c[u] = cc;
    for(int v : adj[u]){
        dfs(v, cc^1);
    }
}

void solve(){
    int n;
    cin >> n;
    rep(i, 2*n){
        string s;
        cin >> s;
        int num = stoi(s.substr(1, s.size()-1)) -1;
        if(s[0] == '+'){
            rg[num].first = i; 
        }else{
            rg[num].second = i;
        }
    }
    rep(i, n){
        for(int j = i+1; j<n; ++j){
            if(intersect(i, j)){
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }
    memset(c, -1, sizeof(c));
    memset(vis, 0, sizeof(vis));
    rep(i, n){
        if(!vis[i]){
            dfs(i, 0);
        }
    }
    if(ans){
        rep(i, n){
            cout << (c[i] == 0 ? 'G' : 'S');
        }
        cout << "\n";
    }else{
        cout << "*\n";
    }
}






int main(){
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
