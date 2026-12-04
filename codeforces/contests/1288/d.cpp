// 1288D - Minimax Problem
// https://codeforces.com/contest/1288/problem/D
// Accepted: https://codeforces.com/contest/1288/submission/306942784

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n, m;
    cin >> n >> m; 
    vector<vector<int>> a(n, vector<int>(m));
    vector<pair<int, int>> mx(1<<m, {-1, -1});
    rep(i, n){
        rep(j, m){
            cin >> a[i][j];
        }
        for(int mask = 0; mask<(1<<m); ++mask){
            int mn_ = 1e9+5;
            for(int bit = 0; bit<m; ++bit){
                if(mask & (1<<bit)){
                    mn_ = min(mn_, a[i][bit]);
                }
            }
            mx[mask] = max(mx[mask], {mn_, i});
        }
    }
    
    int fullmask = (1<<m)-1;
    ar<int, 3> ans = {mx[fullmask].first, mx[fullmask].second, mx[fullmask].second};
    for(int mask = 1; mask<(1<<m)-1; ++mask){
        int val = min(mx[mask].first, mx[fullmask^mask].first);
        ans = max(ans, {val, mx[mask].second, mx[fullmask^mask].second});
    }
    cout << ans[1]+1 << " " << ans[2]+1 << "\n";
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
