// 466B - Wonder Room
// https://codeforces.com/contest/466/problem/B
// Accepted: https://codeforces.com/contest/466/submission/324584826

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    ll n, a, b;
    cin >> n >> a >> b;
    n *= 6;
    if(a*b >= n){
        cout << a*b << "\n" << a << " " << b << "\n";
        return;
    } 
    bool swaped = (a > b);
    if(a > b) swap(a, b);
    ar<ll, 3> ans = {(ll)1e15, -1, -1};
    for(ll fa = a; fa*fa <= n; ++fa){
        ll fb = max(b, (n+fa-1)/fa);
        ans = min(ans, {fa*fb, fa, fb});
    }
    if(swaped) swap(ans[1], ans[2]);
    cout << ans[0] << "\n";
    cout << ans[1] << " " << ans[2] << "\n";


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
