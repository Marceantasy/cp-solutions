// 2069C - Beautiful Sequence
// https://codeforces.com/contest/2069/problem/C
// Accepted: https://codeforces.com/contest/2069/submission/306731874

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 
ll a[mxN], iv[mxN];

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
    int n;
    cin >> n;
    vector<ll> pref2(n, 0), suff3(n, 0), suffpond(n, 0); 
    rep(i, n) cin >> a[i];
    rep(i, n){
        pref2[i] = (a[i] == 2);
        if(i) pref2[i] += pref2[i-1];
    }
    for(int i = n-1; i>=0; --i){
        suff3[i] = (a[i] == 3);
        if(i != n-1) suff3[i] += suff3[i+1];
    }
    for(int i = n-1; i>=2; --i){
        if(a[i] == 3){
            suffpond[i] = binpow(2LL, pref2[i], M);
        }
        if(i != n-1){
            suffpond[i] += suffpond[i+1];
            suffpond[i] %= M; 
        };
    }
    // rep(i, n){
    //     cerr << pref2[i] << " ";
    // }
    // cout << " PREF2\n";
    // rep(i, n){
    //     cerr << suff3[i] << " ";
    // }
    // cout << " suff3\n";
    // rep(i, n){
    //     cerr << suffpond[i] << " ";
    // }
    // cout << " suffpond\n";
    ll ans = 0;
    for(int i = 0; i<n-2; ++i){
        if(a[i] == 1){
            ans -= suff3[i+2];
            ans += (suffpond[i+2]*binpow(binpow(2LL, pref2[i], M), M-2, M));
            ans %= M;
            ans += M;
            ans %= M;
        }
    }
    cout << ans << '\n';
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    iv[1] = 1;
    for(ll i = 2; i< mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
