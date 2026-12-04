// 2211B - Mickey Mouse Constructive
// https://codeforces.com/contest/2211/problem/B
// Accepted: https://codeforces.com/contest/2211/submission/368528197

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 676767677;

void solve(){
    ll x, y;
    cin >> x >> y;
    ll n = abs(x-y);
    ll divs = (n == 0);
    for(ll i = 1; i*i<=n; ++i){
        if(n%i == 0){
            divs++;
            if(i*i != n) divs++;
        }
    }
    cout << divs%M << "\n";
    rep(i, x) cout << "1 ";
    rep(i, y) cout << "-1 ";
    cout << "\n";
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
