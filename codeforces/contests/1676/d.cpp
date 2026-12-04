// 1676D - X-Sum
// https://codeforces.com/contest/1676/problem/D
// Accepted: https://codeforces.com/contest/1676/submission/156665409

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

ll getSum(vector<vector<int>> &grid, int y, int x) {

    int res = grid[y][x];
    int n = grid.size();
    int m = grid[0].size();

    // abajo derecha
    for (int i = y+1, j = x+1; i < n and j < m; i++, j++)
        res += grid[i][j];

    // arriba derecha
    for (int i = y-1, j = x+1; i >= 0 and j < m; i--, j++)
        res += grid[i][j];

    // arriba izquierda
    for (int i = y-1, j = x-1; i >= 0 and j >= 0; i--, j--)
        res += grid[i][j];

    // abajo izquierda
    for (int i = y+1, j = x-1; i < n and j >= 0; i++, j--)
        res += grid[i][j];

    return res;
}


void solve(){
    int n, m;
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    ll mx = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            mx = max(mx, getSum(grid, i, j));

    cout << mx << endl;
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
