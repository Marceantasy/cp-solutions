// 1948C - Arrow Path
// https://codeforces.com/contest/1948/problem/C
// Accepted: https://codeforces.com/contest/1948/submission/251455746

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
int n;
string s[2];
vector<int> adj[2*mxN];

int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};

bool e(int i, int j){ 
    return i>=0 && i<2 && j>=0 && j<n;
}

int parse(char c){
    if(c == '<') return -1;
    return 1;
}

void solve(){
    cin >> n >> s[0] >> s[1];
    rep(i, 2*n) adj[i].clear();
    rep(i, 2){
        rep(j, n){
            rep(k, 4){
                int ni = dx[k] + i;
                int nj = dy[k] + j;
                if(e(ni, nj)){
                    adj[i*n + j].push_back(ni*n + nj + parse(s[ni][nj]));
                }
            }
        }
    }
    vector<bool> vis(2*n, 0);
    queue<int> q;
    vector<int> dis(2*n, (int)1e9);
    dis[0] = 0;
    q.push(0);
    while(q.size()){
        int u = q.front();
        q.pop();
        for(int v : adj[u]){
            if(dis[v] > 1e7){
                dis[v] = dis[u]+1;
                q.push(v);
            }
        }
    }
    cout << (dis[2*n-1] < 1e7 ? "YES\n" : "NO\n");
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
