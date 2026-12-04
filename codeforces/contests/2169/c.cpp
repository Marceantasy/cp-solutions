// 2169C - Range Operation
// https://codeforces.com/contest/2169/problem/C
// Accepted: https://codeforces.com/contest/2169/submission/348932962

#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), pref(n, 0);
    ll sum = 0;
    rep(i, n){
        cin >> a[i];
        sum += a[i];
        pref[i] = a[i];
        if(i) pref[i] += pref[i-1];
    }
    ll ans = 0;
    ll mx = 0;
    rep(i, n){
        mx = max(mx, (i == 0 ? 0 : pref[i-1]) - i*i - i);
        ll f = (i+1)*(i+2) - pref[i];
        ans = max(ans, f+mx);
    }
    cout << sum + ans << "\n";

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
