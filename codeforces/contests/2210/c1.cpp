// 2210C1 - A Simple GCD Problem (Easy Version)
// https://codeforces.com/contest/2210/problem/C1
// Accepted: https://codeforces.com/contest/2210/submission/368713739

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n), g(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];

    rep(i, n-1){
        g[i] = __gcd(a[i], a[i+1]);
    }
    ll ans = 0;
    for(int i = 0; i<n; ++i){
        ll lcm;
        if(i == 0) lcm = g[0];
        else if(i == n-1) lcm = g[n-2];
        else lcm = g[i-1]*g[i]/__gcd(g[i-1], g[i]);
        
        if(lcm < a[i]) ans++;
    }

    cout << ans << "\n";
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
