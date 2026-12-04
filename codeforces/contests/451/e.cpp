// 451E - Devu and Flowers
// https://codeforces.com/contest/451/problem/E
// Accepted: https://codeforces.com/contest/451/submission/339641212

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

ll f[30], ans = 0, iv[30];

ll CnR(ll x, ll y){
    // return f1[x] * f2[y] % M * f2[x-y] % M;
    ll res = 1;
    for(; y >= 1; --x, --y){
        res *= iv[y];
        res %= M;
        res *= (x%M);
        res %= M;
    }
    return res;
}

void solve(){
    ll n, s;
    cin >> n >> s;
    rep(i, n) cin >> f[i];
    iv[1] = 1;
    for(int i = 2; i<30; ++i){
        iv[i] = (M - M/i) * iv[M%i] % M; 
    }
    for(int mask = 0; mask < (1<<n); ++mask){
        ll k = s;
        ll cnt = 0;
        rep(bit, n){
            if(mask & (1<<bit)){
                cnt++;
                k -= f[bit] + 1;
            }
        }
        if(k >= 0){
            if(cnt % 2 == 0){
                ans += CnR(k+n-1, n-1);
                ans %= M;
            }else{
                ans -= CnR(k+n-1, n-1);
                ans += M;
                ans %= M;
            }
        }
    }
    cout << ans << "\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
