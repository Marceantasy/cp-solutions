// 104875C - Circular Caramel Cookie
// https://codeforces.com/gym/104875/problem/C
// Accepted: https://codeforces.com/gym/104875/submission/251857360

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n;
    cin >> n;
    double l = 0, r = 1e6, ans =1e9;
    rep(_, 100){
        double m = (l+r)*0.5;
        ll cnt = 0;
        for(ll x = 1; x<=m; ++x){
            int y = sqrt(m*m - x*x);
            cnt += y;
        }
        cnt *= 4;
        if(cnt > n){
            ans = min(ans, m);
            r = m;
        }else{
            l = m;
        }
    }
    cout << ans << "\n";
}

 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cout << fixed << setprecision(9);
    int t = 1;
    while(t--){
        solve();
    }    
}
