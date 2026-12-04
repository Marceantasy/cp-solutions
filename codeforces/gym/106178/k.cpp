// 106178K - Kings Conquest
// https://codeforces.com/gym/106178/problem/K
// Accepted: https://codeforces.com/gym/106178/submission/350556999

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e3+5, M = 998244353;
ll n, k;

ll calc1(ll x, ll y){
    ll k2 = k;
    if(x > y) swap(x, y);
    ll mn = min(k2, y-x);
    k2 -= mn;
    x += mn;
    x += k2/2;
    y += (k2+1)/2;
    return x*y;

}

void solve(){
    cin >> n >> k;
    ll x1 = 1e9, x2 = -1e9;
    ll y1 = 1e9, y2 = -1e9;
    vector<pair<ll, ll>> a(n);
    rep(i, n){
        cin >> a[i].first >> a[i].second;
        x1 = min(x1, a[i].first);
        x2 = max(x2, a[i].first);
        y1 = min(y1, a[i].second);
        y2 = max(y2, a[i].second);
    }
    if(n == 1){
        cout << "1\n";
        return;
    }
    ll x = x2-x1+1;
    ll y = y2-y1+1;
    ll ans = calc1(x, y);
    vector<ll> dx = {k, k, -k, -k};
    vector<ll> dy = {k, -k, k, -k};
    rep(i, n){
        rep(j, 4){
            ll nx = a[i].first + dx[j];
            ll ny = a[i].second + dy[j];
            ll nx1 = min(x1, nx);
            ll nx2 = max(x2, nx);
            ll ny1 = min(y1, ny);
            ll ny2 = max(y2, ny);
            ll xx = nx2-nx1+1;
            ll yy = ny2-ny1+1;
            ans = max(ans, xx*yy);
        }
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

    // cin >> T;
    while (T--){
        solve();
    }
}
