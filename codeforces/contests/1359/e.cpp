// 1359E - Modular Stability
// https://codeforces.com/contest/1359/problem/E
// Accepted: https://codeforces.com/contest/1359/submission/308426996

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 998244353;
ll f1[mxN], f2[mxN], iv[mxN];

ll nCr(ll a, ll b){
    if(b == 0) return 1;
    return f1[a]*f2[b]%M*f2[a-b]%M;
}

void solve(){
    ll n, k;
    cin >> n >> k;
    ll ans = 0;
    for(int i = 1; i<=n; ++i){
        ll left = n/i;
        if(left < k) break;
        // cout << i << " " << nCr(left-1, k-1) << "\n";
        ans += nCr(left-1, k-1);
        ans %= M;
    }
    cout << ans << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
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
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
