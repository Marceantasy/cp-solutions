// 2170A - Maximum Neighborhood
// https://codeforces.com/contest/2170/problem/A
// Accepted: https://codeforces.com/contest/2170/submission/350995757

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    if(n == 1){
        cout << "1\n";
        return;
    }
    if(n == 2){
        cout << "9\n";
        return;
    }
    ll val1= n*n-1;
    ll ans1 = val1*4 - n;
    ll val2 = n*n-1 - n;
    ll ans2 = val2*5;
    cout << max(ans1, ans2) << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
