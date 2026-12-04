// 803F - Coprime Subsequences
// https://codeforces.com/contest/803/problem/F
// Accepted: https://codeforces.com/contest/803/submission/363227131

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7;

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
    mobius();
    int n;
    cin >> n;
    vector<ll> a(n), freq(mxN, 0);
    ll N = 0;
    rep(i, n){
        cin >> a[i];
        freq[a[i]]++;
        N = max(N, a[i]);
    }
    ll ans = 0;
    for(int d = 1; d<=N; ++d){
        ll cnt = 0;
        for(int d2 = d; d2<=N; d2 += d){
            cnt += freq[d2];
        }
        ans += mu[d]*(((((binpow(2LL, cnt)-1)%M)+M)%M));
        ans %= M;
        ans += M;
        ans %= M;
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
    // cin >> T;
    while (T--){
        solve();
    }
}
