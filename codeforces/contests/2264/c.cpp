// 2264C - Madamant's Skating Dynasty
// https://codeforces.com/contest/2264/problem/C
// Accepted: https://codeforces.com/contest/2264/submission/390627243

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

ll binpow(ll a, ll b, ll m){
    ll res = 1;
    a %= m;
    while(b){
        if(b & 1) res = res*a%m;
        a = a*a%m;
        b >>= 1;
    }
    return res;
}

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    if(n == 1){
        cout << "0\n";
        return;
    }
    sort(a.begin(), a.end());
    ll ways = 1;
    for(ll i = 1; i<n; ++i){
        ways *= i;
        ways %= M;
    }
    ll ans = 0;
    ll sum = 0;
    for(int i = n-2; i>=0; --i){
        sum += a[i+1];
        sum %= M;
        ll cost = sum*binpow(n-1-i, M-2, M);
        cost %= M;
        cost -= a[i];
        cost %= M;
        cost += M;
        cost %= M;
        ans += ways*cost%M;
        ans %= M;
    }
    cout << ans << "\n";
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
