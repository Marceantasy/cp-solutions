// 2178C - First or Second
// https://codeforces.com/contest/2178/problem/C
// Accepted: https://codeforces.com/contest/2178/submission/355343825

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), suff(n+1, 0);
    rep(i, n){
        cin >> a[i];
        suff[i] = a[i];
    }
    for(int i = n-2; i>=0; --i){
        suff[i] += suff[i+1];
    }

    ll ans = -suff[1];
    ll act = 0;
    for(int i = 1; i<n; ++i){
        ans = max(ans, a[0] + act - suff[i+1]);
        act +=  abs(a[i]);
    }
    cout << ans << "\n";
}       

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
