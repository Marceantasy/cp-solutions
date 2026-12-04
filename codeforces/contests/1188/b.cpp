// 1188B - Count Pairs
// https://codeforces.com/contest/1188/problem/B
// Accepted: https://codeforces.com/contest/1188/submission/394341439

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
ll n, p, k;

ll f(ll x){
    ll res = x*x%p*x%p*x%p;
    res -= k*x%p;
    res %= p;
    res += p;
    res %= p;
    return res;
}

void solve(){
    cin >> n >> p >> k;
    map<ll, ll> mp;
    ll ans = 0;
    rep(i, n){
        ll x;
        cin >> x;
        if(!mp.count(f(x))) mp[f(x)] = 0;
        ans += mp[f(x)];
        mp[f(x)]++;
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
    // cin >> T;
    while (T--){
        solve();
    }
}
