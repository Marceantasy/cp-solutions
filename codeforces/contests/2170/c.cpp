// 2170C - Quotient and Remainder
// https://codeforces.com/contest/2170/problem/C
// Accepted: https://codeforces.com/contest/2170/submission/351016120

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
    ll n, k;
    cin >> n >> k;
    vector<ll> q(n), r(n);
    rep(i, n) cin >> q[i];
    multiset<ll> ms;
    rep(i, n){
        cin >> r[i];
        ms.insert(r[i]);
    }
    sort(q.begin(), q.end());
    while(q.back() > k) q.pop_back();
    ll ans = 0;
    rep(i, q.size()){
        auto it = ms.upper_bound((k-q[i])/(q[i]+1));
        if(it == ms.begin()) continue;

        --it;
        ans++;
        ms.erase(ms.find(*it));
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
    while (T--){
        solve();
    }
}
