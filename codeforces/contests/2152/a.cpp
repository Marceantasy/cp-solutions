// 2152A - Increase or Smash
// https://codeforces.com/contest/2152/problem/A
// Accepted: https://codeforces.com/contest/2152/submission/341659786

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    set<int> ss;
    rep(i, n){
        cin >> a[i];
        ss.insert(a[i]);
    }
    int len = ss.size();
    cout << 2*len -1 << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
 
    cin >> T;
    while(T--){
        solve();
    }
}
