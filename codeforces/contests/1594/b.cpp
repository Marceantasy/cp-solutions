// 1594B - Special Numbers
// https://codeforces.com/contest/1594/problem/B
// Accepted: https://codeforces.com/contest/1594/submission/131252464

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const ll mxN = 2e5+10, M = 1e9+7;

ll binpow(ll a, ll b, ll mod){
    ll res = 1;
    while(b){
        if(b&1){
            res = res*a%mod;
        }
        a = a*a%mod;
        b>>=1;
    }
    return res;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        ll n, k; 
        cin >> n >> k;
        ll ans = 0;
        for(ll i = 0; i<32; ++i){
            if(k&(1<<i)){
                ans += binpow(n, i, M);
                ans %= M;
            }
        }
        cout << ans << "\n";
    }
}
