// 1830B - The BOSS Can Count Pairs
// https://codeforces.com/contest/1830/problem/B
// Accepted: https://codeforces.com/contest/1830/submission/318665807

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e7+5, M = 1e9+7;

void solve(){   
    int n;
    cin >> n;
    vector<pair<ll, ll>> a(n);
    rep(i, n) cin >> a[i].first;
    rep(i, n) cin >> a[i].second;
    sort(a.begin(), a.end());
    ll ans = 0;
    for(int i = 1; i*i<=2*n; ++i){
        vector<ll> f(n+1);
        rep(j, n){
            if(i*a[j].first - a[j].second <= n && i*a[j].first - a[j].second >= 1) ans += f[i*a[j].first - a[j].second];
            if(a[j].first == i) f[a[j].second]++;
        }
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
