// 1294F - Three Paths on a Tree
// https://codeforces.com/contest/1294/problem/F
// Accepted: https://codeforces.com/contest/1294/submission/309246644

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;
vector<int> adj[mxN];
int dis[mxN], p[mxN];
vector<int> diameter;
int lst = -1;

int farest(vector<int> &x){
    lst = -1;
    queue<int> q;
    memset(dis, 0x3f, sizeof(dis));
    memset(p, -1, sizeof(p));
    for(int u : x){
        dis[u] = 0;
        q.push(u);
    }
    while(q.size()){
        int u = q.front();
        q.pop();
        for(int v : adj[u]){
            if(dis[v] > dis[u]+1){
                dis[v] = dis[u]+1;
                p[v] = u;
                q.push(v);
                lst = v;
            }
        }
    }
    return lst;
}

void recover(int s){
    diameter.push_back(s);
    while(p[s] != -1){
        diameter.push_back(p[s]);
        s = p[s];
    }
}


void solve(){
    int n;
    cin >> n;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }    
    vector<int> x = {0};
    int u1 = farest(x);
    x.clear();
    x = {u1};
    int u2 = farest(x);
    recover(u2);
    int ff = farest(diameter);
    if(lst == -1){
        cout << diameter.size()-1 << "\n";
        cout << diameter[0]+1 << " " << diameter.back()+1 << " ";
        if(0 != diameter[0] && 0 != diameter.back()) cout << 1 << "\n";
        else if(1 != diameter[0] && 1 != diameter.back()) cout << 2 << "\n";
        else cout << "3\n";
    }else{
        cout << diameter.size()-1+dis[ff] << "\n";
        cout << diameter[0]+1 << " " << diameter.back()+1 << " " << ff+1 << "\n"; 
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
