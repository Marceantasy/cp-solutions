// 1265E - Beautiful Mirrors
// https://codeforces.com/contest/1265/problem/E
// Accepted: https://codeforces.com/contest/1265/submission/396012682

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 998244353;

ll binpow(ll a, ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = res*a%M;
        a = a*a%M;
        b >>= 1;
    }
    return res;
}

void solve(){
    int n;
    cin >> n;
    ll ans = 0;
    rep(i, n){
        ll p;
        cin >> p;
        ans *= 100;
        ans %= M;
        ans += 100;
        ans %= M;
        ans *= binpow(p, M-2);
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
    // cin >> T;
    while (T--){
        solve();
    }
}
