// 468C - Hack it!
// https://codeforces.com/contest/468/problem/C
// Accepted: https://codeforces.com/contest/468/submission/320725464

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 505, M = 1e9+7;

void solve(){  
    ll a;
    cin >> a;
    ll l = a - (((ll)1e18 % a) * 9 % a * 9 % a);
    ll r = l+(ll)1e18-1;
    cout << l << " " << r << "\n";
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
