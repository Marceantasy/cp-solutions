// 2096D - Wonderful Lightbulbs
// https://codeforces.com/contest/2096/problem/D
// Accepted: https://codeforces.com/contest/2096/submission/346391045

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;

void solve(){
    int n;
    cin >> n;
    map<ll, int> fx, fdiag;
    rep(i, n){
        ll x, y;
        cin >> x >> y;
        if(!fx.count(x)) fx[x] = 0;
        if(!fdiag.count(x+y)) fdiag[x+y] = 0;
        fx[x]++;
        fdiag[x+y]++;
    }
    int x = -1;
    for(auto &[val, freq] : fx){
        if(freq%2 == 1) x = val;
    }
    int y = -1;
    for(auto &[val, freq] : fdiag){
        if(freq%2 == 1) y = val-x;
    }
    cout << x << " " << y << "\n";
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
