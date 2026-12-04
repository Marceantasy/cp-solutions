// 105588C - Coin
// https://codeforces.com/gym/105588/problem/C
// Accepted: https://codeforces.com/gym/105588/submission/352928238

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    ll n, k;
    cin >> n >> k;
    --k;
    ll x = 1;
    while(true){
        ll q = (x+k-1)/k;
        if((n-x)/q == 0){
            cout << x << "\n";
            return;
        }
        x += min((n-x)/q, (q*k - x) / q + 1) * q;
    }
    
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
