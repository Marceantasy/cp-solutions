// 105139A - Long Live
// https://codeforces.com/gym/105139/problem/A
// Accepted: https://codeforces.com/gym/105139/submission/264763103

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll x, y;
    cin >> x >> y;
    cout << "1 " << x*y / (__gcd(x, y) * __gcd(x, y)) << "\n";
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
