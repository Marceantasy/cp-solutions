// 2167D - Yet Another Array Problem
// https://codeforces.com/contest/2167/problem/D
// Accepted: https://codeforces.com/contest/2167/submission/346364987

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n){
        cin >> a[i];
    }
    for(ll x = 2; x<=60; ++x){
        bool can = false;
        rep(i, n){
            can |= (__gcd(x, a[i]) == 1);
        }
        if(can){
            cout << x << "\n";
            break;
        }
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
