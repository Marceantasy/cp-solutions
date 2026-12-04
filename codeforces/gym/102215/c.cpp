// 102215C - Jumps on a Circle
// https://codeforces.com/gym/102215/problem/C
// Accepted: https://codeforces.com/gym/102215/submission/249002728

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5;

 
void solve(){
    ll p, n;
    cin >> p >> n;
    vector<bool> vis(p, 0);
    vis[0] = 1;
    for(ll i = 1, pos = 0; i<=min(p, n); ++i){
        pos += i;
        pos %= p;
        vis[pos] = 1;
    }
    ll ans = 0;
    rep(i, p){
        ans += vis[i];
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
