// 106540D - Dragon King's Palace
// https://codeforces.com/gym/106540/problem/D
// Accepted: https://codeforces.com/gym/106540/submission/377447773

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

long double dist(ll x1, ll y1, ll x2, ll y2){
    return sqrtl((x1-x2)*(x1-x2) + (y1-y2)*(y1-y2));
}

void solve(){
    // r1 + r2 + dist()
    long double x1, y1, r1, x2, y2, r2;
    cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;
    long double k;
    cin >> k; 
    if(r1 > r2){
        swap(x1, x2);
        swap(y1, y2);
        swap(r1, r2);
    }
    long double dst = dist(x1, y1, x2, y2);
    if(dst > r1+r2){
        cout << (2*max(r1, r2) >= k ? "YES" : "NO") << "\n";
        return;
    }

    // dist + r1 <= r2
    if(dst + r1 <= r2){
        cout << (2*max(r1, r2) >= k ? "YES" : "NO") << "\n";
        return;
    }
    if(r1 + r2 + dist(x1, y1, x2, y2) >= k){
        cout << "YES\n";
    }else{
        cout << "NO\n";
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
