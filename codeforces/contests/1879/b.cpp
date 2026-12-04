// 1879B - Chips on the Board
// https://codeforces.com/contest/1879/problem/B
// Accepted: https://codeforces.com/contest/1879/submission/224893657

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 

void solve(){
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    ll s1 = 0, s2 = 0, mn1 = 1e10, mn2 = 1e10;
    rep(i, n){
        cin >> a[i];
        s1 += a[i];
        mn1 = min(a[i], mn1);
    }
    rep(i, n){
        cin >> b[i];
        s2 += b[i];
        mn2 = min(mn2, b[i]);
    }
    cout << min(s1 + mn2*n, s2 + mn1*n) << "\n";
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
        solve();
    }
}
