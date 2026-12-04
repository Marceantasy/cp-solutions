// 104566A - Live Love
// https://codeforces.com/gym/104566/problem/A
// Accepted: https://codeforces.com/gym/104566/submission/357227152

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, m;
    cin >> n >> m;
    int m2 = (n-m+1);
    cout << m << " " << (m+m2-1)/m2 << "\n";
}       

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin >> T;
    while(T--){
        solve();
    }
}
