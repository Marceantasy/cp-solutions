// 104990D - Dynamic Park Pricing
// https://codeforces.com/gym/104990/problem/D
// Accepted: https://codeforces.com/gym/104990/submission/248659352

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;


void solve(){
    int h, m;
    cin >> h >> m;
    m += h*60;
    int n;
    cin >> n;
    int ans = 0;
    rep(i, n){
        int x, y;
        cin >> x >> y;
        ans += min(x, m)*y;
        m-=min(m, x);
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
