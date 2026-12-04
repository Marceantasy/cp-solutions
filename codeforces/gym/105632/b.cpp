// 105632B - Rolling Stones
// https://codeforces.com/gym/105632/problem/B
// Accepted: https://codeforces.com/gym/105632/submission/339018019

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 505, M = 1e9+7; 

int where[2][4][3] = {{{3, 1, 2}, {2, 0, 3}, {1, 3, 0}, {0, 2, 1}}, {{1, 3, 2}, {0, 2, 3}, {3, 1, 0}, {2, 0, 1}}}; // {tipo triangulo, numero, direccion}
int dx[2][3] = {{0, 0, 1}, {0, 0, -1}}; // izq, derecha, abajo/arriba
int dy[2][3] = {{-1, 1, 1}, {-1, 1, -1}}; // izq, derecha, abajo/arriba


// arriba

//izquierda derecha abajo
// {3, 1, 2}; // 1
// {2, 0, 3}; // 2
// {1, 3, 0}; // 3
// {0, 2, 1}; // 4

// // abajo

// //izquierda derecha arriba
// {1, 3, 2}; // 1
// {0, 2, 3}; // 2
// {3, 1, 0}; // 3
// {2, 0, 1}l // 4

ll dis[mxN][mxN];
int n, a[mxN][mxN];

bool e(int i, int j){
    return i >= 0 && i<n && j >= 0 && j<=2*i+1;
}

void bfs(int stx, int sty){
    memset(dis, 0x3f, sizeof(dis));
    dis[stx][sty] = 0;
    queue<pair<int, int>> q;
    q.push({0, 0});
    while(q.size()){
        pair<int, int> u = q.front();
        q.pop();
        int type = u.second%2;
        rep(k, 3){
            int ni = u.first + dx[type][k];
            int nj = u.second + dy[type][k];
            if(e(ni, nj) && a[ni][nj] == where[type][a[u.first][u.second]][k] && dis[ni][nj] > 1e8){
                dis[ni][nj] = dis[u.first][u.second] + 1;
                q.push({ni, nj});
            }
        }
    }
}



void solve(){
    cin >> n;
    rep(i, n){
        rep(j, 2*i+1){
            cin >> a[i][j], --a[i][j];
        }
    }
    
    int x, y;
    cin >> x >> y, --x, --y;
    bfs(0, 0);
    if(dis[x][y] > 1e8){
        cout << "-1\n";
    }else{
        cout << dis[x][y] << "\n";
    }
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    // rep(i, 2){
    //     rep(j, 3){
    //         cout << dy[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    // return 0;
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
