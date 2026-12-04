// 2218B - The 67th 6-7 Integer Problem
// https://codeforces.com/contest/2218/problem/B
// Accepted: https://codeforces.com/contest/2218/submission/369632555

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5 +5, M = 998244353;

void solve(){
    int n = 7;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    sort(a.begin(), a.end());
    ll ans = 0;
    rep(i, n){
        ans += (i == n-1 ? 1 : -1) * a[i];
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
