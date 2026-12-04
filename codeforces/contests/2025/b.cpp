// 2025B - Binomial Coefficients, Kind Of
// https://codeforces.com/contest/2025/problem/B
// Accepted: https://codeforces.com/contest/2025/submission/285858277

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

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
    vector<ll> a(n), k(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> k[i];
    rep(i, n){
        cout << binpow(2, k[i], M) << "\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
