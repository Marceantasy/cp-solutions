// 1982B - Collatz Conjecture
// https://codeforces.com/contest/1982/problem/B
// Accepted: https://codeforces.com/contest/1982/submission/324439722

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll x, y, k;
    cin >> x >> y >> k;
    while(k != 0 && x > 1){
        ll f = min(k, y-x%y);
        x += f;
        k -= f;
        while(x % y == 0) x/=y;
    }
    cout << x + k % (y-1) << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
