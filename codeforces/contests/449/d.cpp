// 449D - Jzzhu and Numbers
// https://codeforces.com/contest/449/problem/D
// Accepted: https://codeforces.com/contest/449/submission/394284468

#include <cstdint>
#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

const int mxN = 3e6+5, M = 1e9+7;
ll sup_cnt[mxN];

ll binpow(ll a, ll b, ll m){
    ll res = 1;
    while(b){
        if(b&1) res = res*a%m;
        a = a*a%m;
        b >>= 1;
    }
    return res;
}

void solve(){
    memset(sup_cnt, 0, sizeof(sup_cnt));
    int n;
    cin >> n;
    rep(i, n){
        int x;
        cin >> x;
        sup_cnt[x]++;
    }
    int m = 21;
    rep(bit, m){
        for(int mask = (1<<m)-1; mask >= 0; --mask){
            if(!(mask & (1<<bit))) sup_cnt[mask] += sup_cnt[mask^(1<<bit)];
        }
    }
    ll ans = 0;
    rep(mask, (1<<m)){
        ll val = binpow(2, sup_cnt[mask], M)-1;
        val %= M;
        val += M;
        val %= M;
        ans += (__builtin_popcount(mask)%2 == 1 ? -1 : 1) * val;
        ans %= M;
        ans += M;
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
