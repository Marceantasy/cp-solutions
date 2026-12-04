// 1776J - Italian Data Centers
// https://codeforces.com/contest/1776/problem/J
// Accepted: https://codeforces.com/contest/1776/submission/194398510

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 105, M = 1e9+7;
int n, m, k, c[mxN], dis[mxN][2];
vector<int> adj[mxN];

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n >> m >> k;
    for(int i = 0; i<n; ++i){
        cin >> c[i];
    }    
    for(int i = 0; i<m; ++i){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }   
    int ans = 0;
    for(int i = 0; i<n; ++i){
        memset(dis, 0xc0, sizeof(dis));
        queue<pair<int, int>> q;
        q.push({i, 0});
        dis[i][0] = 0;
        while(q.size()){
            pair<int, int> u = q.front();
            q.pop();
            for(int v : adj[u.first]){
                if(c[v] == c[u.first]){
                    if(dis[v][u.second] < 0){
                        dis[v][u.second] = dis[u.first][u.second]+1;
                        q.push({v, u.second}); 
                    }
                }else{
                    if(dis[v][u.second^1] < 0){
                        dis[v][u.second^1] = dis[u.first][u.second]+1;
                        q.push({v, u.second^1});
                    }
                }
            }
        }

        for(int j = i+1; j<n; ++j){
            //cout << i << " " << j << " " << dis[j][0] << " " << dis[j][1] << "\n";
            for(int ff = 0; ff<=k; ++ff){
                int flag = 1e9;
                if(dis[j][0]>0) flag = min(flag, dis[j][0]+ff);
                if(dis[j][1]>0) flag = min(flag, dis[j][1]+k-ff);
                //ans = max(ans, min(dis[j][0]+ff, dis[j][1]+k-ff));
                ans = max(ans, flag);
            }
        }
    }
    cout << ans << "\n";
}
