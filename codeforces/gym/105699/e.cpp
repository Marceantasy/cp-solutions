// 105699E - Equal Strings
// https://codeforces.com/gym/105699/problem/E
// Accepted: https://codeforces.com/gym/105699/submission/354386870

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e6+5, M = 1e9+7;

int ask(int i, int j){
    cout << i << " " << j << endl;
    int x;
    cin >> x;
    if(x == 0) exit(0);
    return x;
}

void solve(vector<int> v){
    if(v.size() <= 1) return;
    map<int, vector<int>> mp;
    for(int i = 1; i<v.size(); ++i){
        int x = ask(v[0], v[i]);
        if(!mp.count(x)) mp[x] = {};
        mp[x].push_back(v[i]);
    }
    for(auto [x, y] : mp){
        solve(y);
    }
}

void solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    rep(i, n) v[i] = i+1;
    solve(v);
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
