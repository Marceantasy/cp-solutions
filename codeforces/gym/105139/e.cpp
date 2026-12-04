// 105139E - Spicy or Grilled?
// https://codeforces.com/gym/105139/problem/E
// Accepted: https://codeforces.com/gym/105139/submission/264763558

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    cout << b*d + (a-b)*c << "\n";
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
