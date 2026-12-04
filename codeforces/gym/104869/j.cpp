// 104869J - Graft and Transplant
// https://codeforces.com/gym/104869/problem/J
// Accepted: https://codeforces.com/gym/104869/submission/336932006

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
int deg[mxN];

void solve(){
    memset(deg, 0, sizeof(deg));
    int n;
    cin >> n;
    vector<pair<int, int>> edg;
    
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        deg[a]++;
        deg[b]++;
        edg.push_back({a, b});
    }
    int cnt = 0;
    for(auto v : edg){
        cnt += (deg[v.first] > 1 && deg[v.second] > 1);
    }
    cout << (cnt%2 == 0 ? "Bob\n" : "Alice\n");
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
