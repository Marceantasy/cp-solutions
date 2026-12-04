// 104925E - Freshman's Dream
// https://codeforces.com/gym/104925/problem/E
// Accepted: https://codeforces.com/gym/104925/submission/248279935

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)


const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    ll n;
    cin >> n;
    if(n%2 == 1){
        cout << "-1\n";
        return; 
    }
    cout << n/2 << " " << (ll)pow(2LL, 65-__builtin_clzll(n/2)) - n/2 << "\n";
}

signed main(){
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
