// 105112K - Klompendans
// https://codeforces.com/gym/105112/problem/K
// Accepted: https://codeforces.com/gym/105112/submission/259008461

#pragma GCC optimize("Ofast")
#pragma GCC target("bmi,bmi2,lzcnt,popcnt")
#pragma GCC target("avx,avx2,f16c,fma,sse3,ssse3,sse4.1,sse4.2")
#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 6e5+5, M = 1e9+7;
int n;
vector<int> adj[mxN];
int dis[mxN];

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<n;
}

void solve(){
    cin >> n;
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    vector<int> m1x = {-a, -b, -b, -a, a, b, b, a};
    vector<int> m1y = {-b, -a, a, b, b, a, -a, -b};

    vector<int> m2x = {-c, -d, -d, -c, c, d, d, c};
    vector<int> m2y = {-d, -c, c, d, d, c, -c, -d};
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            for(int k = 0; k<8; ++k){
                int spos = (i*n+j);
                int fpos = ((i+m1x[k])*n + (j+m1y[k]));
                int fpos2 = ((i+m2x[k])*n) + (j+m2y[k]);
                if(e(i+m1x[k], j+m1y[k])){
                    adj[spos].push_back(fpos + n*n);
                }
                if(e(i+m2x[k], j+m2y[k])){
                    adj[spos + n*n].push_back(fpos2);
                }
            }
        }
    }
    memset(dis, 0x3f, sizeof(dis));
    dis[0] = 0;
    queue<int> q;
    q.push(0);
    while(q.size()){
        int u = q.front();
        //cout << u << " " << dis[u] << "\n";
        q.pop();
        for(int v : adj[u]){
            if(dis[v] > 1e6){
                q.push(v);
                dis[v] = dis[u]+1;
            }
        }
    }
    if(dis[n*n] > 1e6){
        dis[n*n] = 0;
        q.push(n*n);
        while(q.size()){
            int u = q.front();
            q.pop();
            for(int v : adj[u]){
                if(dis[v] > 1e6){
                    q.push(v);
                    dis[v] = dis[u]+1;
                }
            }
        }
    }
    int ans = 0;
    for(int i = 0; i<n*n; ++i){
        //cout << i << "  :  " << dis[i] << " " << dis[i + n*n] << "\n";
        ans += ((dis[i] < 1e7) || (dis[i+n*n] < 1e7) ? 1 : 0);
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
