// 2218E - The 67th XOR Problem
// https://codeforces.com/contest/2218/problem/E
// Accepted: https://codeforces.com/contest/2218/submission/369669902

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;


void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    ll ans = 0;
    rep(i, n){
        cin >> a[i];
        rep(j, i) ans = max(ans, a[i] ^ a[j]);
    }
    cout << ans << "\n";
}

int main(){
    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
