// 1916B - Two Divisors
// https://codeforces.com/contest/1916/problem/B
// Accepted: https://codeforces.com/contest/1916/submission/357284171

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll a, b;
    cin >> a >> b;
    if(b%a == 0){
        cout << b*b/a;
    }else{
        cout << b*a / __gcd(a, b);
    }
    cout << "\n";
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
