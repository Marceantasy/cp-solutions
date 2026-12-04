// 2169D1 - Removal of a Sequence (Easy Version)
// https://codeforces.com/contest/2169/problem/D1
// Accepted: https://codeforces.com/contest/2169/submission/349169128

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    ll x, y, k;
    cin >> x >> y >> k;
    if(y == 1){
        cout << "-1\n";
        return;
    }

    ll fy = y-1;
    bool mal = false;
    while(x){
        ll q = (k-1)/fy;
        if(q == 0) break;

        ll change = (q+1)*fy + 1;
        ll steps = (change-k+q-1)/q;
        ll cnt = min(x, steps);
        k += cnt * q;
        x -= cnt;
        if(k > (ll)1e12){
            mal = true;
            break;
        }
    }
    if(mal){
        cout << "-1\n";
        return;
    }
    cout << k << "\n";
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
