// 2184D - Unfair Game
// https://codeforces.com/contest/2184/problem/D
// Accepted: https://codeforces.com/contest/2184/submission/357593632

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 65, M = 998244353;
ll f1[mxN], f2[mxN], iv[mxN];
 
ll nCr(int a, int b){
    if(b < 0 || b > a) return 0;
    return f1[a]*f2[b]%M*f2[a-b]%M;
}


void solve(){
    ll n, k;
    cin >> n >> k;
    ll d = 0;
    while((1LL << (d+1)) <= n) d++;
    ll cnt = (d < k ? 1 : 0);
    rep(i, d){
        if(k-i-1 < 0) continue;

        ll bits = min(k-i-1, i);
        rep(j, bits+1){
            cnt += nCr(i, j); 
            cnt %= M;;
        }
    }
    ll ans = n-cnt;
    ans += M;
    ans %= M;
    ans += M;
    ans %= M;
    cout << ans << "\n";
} 

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    iv[1] = 1;    
    for(int i = 2; i<mxN; ++i){        
        iv[i]=M-M/i*iv[M%i]%M;    
    }    
    f1[0]=f2[0]=1;    
    for(int i = 1; i<mxN;++i){        
        f1[i]=f1[i-1]*i%M;        
        f2[i]=f2[i-1]*iv[i]%M;
    }

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
