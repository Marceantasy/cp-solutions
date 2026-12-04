// 105632L - Z-order Curve
// https://codeforces.com/gym/105632/problem/L
// Accepted: https://codeforces.com/gym/105632/submission/339009712

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    ll l, r;
    cin >> l >> r;
    ll res = l;
    for(ll i = 63; i>=0; --i){
        // cout << (l & (1LL << i)) << " " << (r & (1LL << i)) << "\n";
        if((l & (1LL<<i)) == (r & (1LL<<i))){
            res -= (l & (1LL<<i) ? (1LL<<i) : 0);
        }else{
            break;
        }
    }
    cout << res << "\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
