// 2155E - Mimo & Yuyu
// https://codeforces.com/contest/2155/problem/E
// Accepted: https://codeforces.com/contest/2155/submission/346105773

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e6+5, M = 998244353;

void solve(){
    ll n, m, k;
    cin >> n >> m >> k;
    set<ll> s;
    rep(i, k){
        int x, y;
        cin >> x >> y;
        if(y == 1) continue;
        if(n == 1 && y != 2) continue;
        if(s.count(y)) s.erase(y);
        else s.insert(y);
    }
    if(s.size()){
        cout << "Mimo\n";
    }else{
        cout << "Yuyu\n";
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
