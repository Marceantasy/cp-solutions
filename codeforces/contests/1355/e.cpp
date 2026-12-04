// 1355E - Restorer Distance
// https://codeforces.com/contest/1355/problem/E
// Accepted: https://codeforces.com/contest/1355/submission/318575482

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
ll h[mxN], n, a, r, m;

ll f(ll x){
    ll v1 = 0, v2 = 0, ans = 0;
    rep(i, n){
        if(x > h[i]) v2 += x-h[i];
        if(x < h[i]) v1 += h[i]-x;
    }
    if(m < a+r){
        ll mn = min(v1, v2);
        ans += mn*m;
        v1 -= mn;
        v2 -= mn;
    }
    ans += v2 * a + v1 * r;
    return ans;
}

void solve(){   
    cin >> n >> a >> r >> m;
    rep(i, n) cin >> h[i];
    sort(h, h+n);
    ll l = -1, r = 2e9;
    while(l+2 != r){
        int m1 = l + (r-l)/3, m2 = r - (r-l)/3;
        if(f(m1) <= f(m2)) r = m2;
        else l = m1;
    }
    cout << min(f(l), min(f(l-1), f(l+1))) << "\n";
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
