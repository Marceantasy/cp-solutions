// 1949F - Dating
// https://codeforces.com/contest/1949/problem/F
// Accepted: https://codeforces.com/contest/1949/submission/364990598

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n);
    rep(i, n){
        int k;
        cin >> k;
        vector<int> vv(k);
        rep(j, k){
            cin >> vv[j], --vv[j];
        }
        a[i] = vv;
    }
    
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    sort(p.begin(), p.end(), [&](int i, int j){
            return a[i].size() < a[j].size();
    });
    vector<int> f(m, -1);
    vector<int> cnt(n);
    for(int i : p){
        for(int x : a[i]){
            if(f[x] != -1){
                cnt[f[x]]++;
            }
        }
        for(int x : a[i]){
            if(f[x] != -1 && cnt[f[x]] != a[f[x]].size()){
                cout << "YES\n";
                cout << i + 1 << " " << f[x] + 1 << "\n";
                return;
            }
        }
        for(int x : a[i]){
            if(f[x] != -1){
                cnt[f[x]] = 0;
            }
            f[x] = i;
        }
    }
    cout << "NO\n";

}
 
signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
