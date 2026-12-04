// 2245C - MEXOR
// https://codeforces.com/contest/2245/problem/C
// Accepted: https://codeforces.com/contest/2245/submission/382972663

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    ll n, k;
    cin >> n >> k;
    ll L = (1LL << (63 - __builtin_clzll(n)));
    if(k >= 2*L || (n==L && k<L)){
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    if(k == n){
        rep(i, n-1) cout << i+1 << " ";
        cout << 0 << "\n";
        return;
    }
    ll x = n ^ k;
    if(x < n){
        vector<ll> p;
        rep(i, n){
            if(i && i != x) p.push_back(i);
        }
        p.push_back(0);
        p.push_back(x);
        rep(i, n) cout << p[i] << " ";
        cout << "\n";
        return;
    }
    ll b = L, a = x ^ L;
    vector<ll> p;
    rep(i, n){
        if(i && i != a && i != b) p.push_back(i);
    }
    p.push_back(0);
    p.push_back(a);
    p.push_back(b);
    rep(i, n) cout << p[i] << " ";
    cout << "\n";
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
