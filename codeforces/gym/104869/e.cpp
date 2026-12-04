// 104869E - Sheep Eat Wolves
// https://codeforces.com/gym/104869/problem/E
// Accepted: https://codeforces.com/gym/104869/submission/336932925

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 105, M = 1e9+7;
int dis[mxN][mxN][2];
int x, y, p, q;

bool e(int a, int b){
    return a == 0 || a + q >= b;
}

void solve(){
    cin >> x >> y >> p >> q;
    memset(dis, 0x3f, sizeof(dis));
    dis[x][y][0] = 0;
    queue<ar<int, 3>> q;
    q.push({x, y, 0});
    while(q.size()){
        ar<int, 3> u = q.front();
        q.pop();
        if(u[0] == 0){
            cout << dis[u[0]][u[1]][u[2]];
            return;
        }
        if(u[2] == 0){
            for(int i = 0; i<=u[0]; ++i){
                for(int j = 0; j<=u[1] && i+j <= p; ++j){
                    if(e(u[0]-i, u[1]-j) && dis[u[0]-i][u[1]-j][1] > 1e8){
                        dis[u[0]-i][u[1]-j][1] = dis[u[0]][u[1]][0] + 1;
                        q.push({u[0]-i, u[1]-j, 1});
                    }
                }
            }
        }else{
            for(int i = 0; i<= x-u[0]; ++i){
                for(int j = 0; j<= y-u[1] && i+j <= p; ++j){
                    if(e(x-u[0]-i, y-u[1]-j) && dis[u[0]+i][u[1]+j][0] > 1e8){
                        dis[u[0]+i][u[1]+j][0] = dis[u[0]][u[1]][1] + 1;
                        q.push({u[0]+i, u[1]+j, 0});
                    }
                }
            }
        }
    }
    cout << "-1\n";
}
 
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
