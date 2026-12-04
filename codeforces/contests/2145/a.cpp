// 2145A - Candies for Nephews
// https://codeforces.com/contest/2145/problem/A
// Accepted: https://codeforces.com/contest/2145/submission/342233399

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    int ans = 0;
    while(n % 3 != 0){
        n++;
        ans++;
    }
    cout << ans << "\n";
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
