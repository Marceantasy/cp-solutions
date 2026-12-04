// 105139J - Points on the Number Axis A
// https://codeforces.com/gym/105139/problem/J
// Accepted: https://codeforces.com/gym/105139/submission/264769581

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 998244353;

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
    vector<ll> a(n);
    ll sum = 0;
    rep(i, n){
        cin >> a[i];
        sum += a[i];
        sum %= M;
    }
    cout << sum * binpow(n, M-2, M) % M << "\n";

}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
