// 915G - Coprime Arrays
// https://codeforces.com/contest/915/problem/G
// Accepted: https://codeforces.com/contest/915/submission/363350563

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e6+5, M = 1e9+7;

ll p[mxN], d[mxN];
short mu[mxN] = {0,1};

void mobius(){
    repx(i,1,mxN)if(mu[i])for(int j=i+i;j<mxN;j+=i)mu[j]-=mu[i];
}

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
    int n, k;
    cin >> n >> k;
    
    p[0] = 0;
    for(int i = 1; i<=k; ++i) p[i] = binpow(i, n);

    for(int i = 1; i<=k; ++i){
        if(!mu[i]) continue;
        for(int j = i; j<=k; j+=i){
            ll x = p[j/i] - p[j/i-1];
            x %= M;
            x += M;
            x %= M;
            d[j] += mu[i]*x;
            d[j] %= M;
            d[j] += M;
            d[j] %= M;
        }
    }

    ll ans = 0, cur = 0;
    for(int i = 1; i<=k; ++i){
        cur += d[i];
        cur %= M;
        ans += (cur ^ i);
        ans %= M;
    }
    
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//  freopen("input.txt", "r", stdin);
//  freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    mobius();
    
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
