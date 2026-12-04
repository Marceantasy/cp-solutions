// 105562E - Evolving Etymology
// https://codeforces.com/gym/105562/problem/E
// Accepted: https://codeforces.com/gym/105562/submission/319271177

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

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
    ll n, k;
    cin >> n >> k;
    ll pot = binpow(2LL, k, n);
    string s;
    cin >> s;
    rep(i, n){
        cout << s[(1LL*i*pot)%n];
    }
    cout << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
