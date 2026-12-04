// 104782E - Fiboxor
// https://codeforces.com/gym/104782/problem/E
// Accepted: https://codeforces.com/gym/104782/submission/248806120

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5;
 
ll binpow(ll a, ll b, ll m){
    ll res = 1;
    while(b){
        if(b&1){
            res = res*a%m;
        }
        a = a*a%m;
        b >>= 1;
    }
    return res;
}
 
ll resolve(ll x, ll M){
    if(x == 0){
        return 0LL;
    }
    //cerr << x << " " << 2*(binpow(2, ((x+1)/2), M) - 1) << " " << ((x%2 == 1 ? binpow(2, x/2, M) : 0) + M) % M << "\n";
    ll res = 2LL * (binpow(2, ((x+1)/2), M) - 1) % M - ((x%2 == 1 ? binpow(2, x/2, M) : 0)%M + M)+M % M + M % M;
    //cerr << "here " << x << "\n"; 
    return res%M;
}
 
void solve(){
    ll l, r, M;
    cin >> l >> r >> M;
    cout << (resolve(r, M) - resolve(l-1, M) + M) % M << "\n";
}
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
