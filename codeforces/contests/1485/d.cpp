// 1485D - Multiples and Power Differences
// https://codeforces.com/contest/1485/problem/D
// Accepted: https://codeforces.com/contest/1485/submission/307210209

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> ans(n, vector<int>(m));
    rep(i, n){
        rep(j, m){
            int x;
            cin >> x;
            ans[i][j] = 720720;
            if((i+j)%2 == 0) ans[i][j] += x*x*x*x;
        }
    }
    rep(i, n){
        rep(j, m){
            cout << ans[i][j] << " ";
        }
        cout << "\n";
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
