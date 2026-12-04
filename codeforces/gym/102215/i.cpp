// 102215I - Painting a Square
// https://codeforces.com/gym/102215/problem/I
// Accepted: https://codeforces.com/gym/102215/submission/249217486

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 3e5+5;

void solve(){
    ll a, b;
    cin >> a >> b;
    ll ans = 0;
    ll fa = a;
    while(a>=b){
        a-=b;
        ans += fa-b;
        ans += b;
    }
    ans -= b;
    ans += a*((fa+b-1)/b);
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
