// 105588J - Just another Sorting Problem
// https://codeforces.com/gym/105588/problem/J
// Accepted: https://codeforces.com/gym/105588/submission/352902689

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    int n;
    string s;
    cin >> n >> s;
    vector<int> p(n);
    rep(i, n) cin >> p[i], --p[i];
    if(n == 2){
        cout << "Alice\n";
        return;
    }
    int components = 0;
    vector<bool> vis(n, 0);
    rep(i, n){
        if(vis[i]) continue;
        components++;
        vis[i] = true;
        int u = p[i];
        while(!vis[u]){
            vis[u] = true;
            u = p[u];
        }
    }
    if(s == "Bob" && components == 1 && n == 3){
        cout << "Alice\n";
        return;
    }
    if(components == n-1 && s == "Alice"){
        cout << "Alice\n";
    }else{
        cout << "Bob\n";
    }

}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
