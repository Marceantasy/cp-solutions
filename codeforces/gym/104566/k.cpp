// 104566K - XOR Clique
// https://codeforces.com/gym/104566/problem/K
// Accepted: https://codeforces.com/gym/104566/submission/357227652

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    map<int, vector<int>> mp;
    rep(i, 33) mp[i] = {};
    int ans = 0;
    rep(i, n){
        cin >> a[i];
        mp[__builtin_clz(a[i])].push_back(a[i]);
        ans = max(ans, (int)mp[__builtin_clz(a[i])].size());
    }
    cout << ans << "\n";
    
}       

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin >> T;
    while(T--){
        solve();
    }
}
