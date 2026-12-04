// 105901A - Problem Setting
// https://codeforces.com/gym/105901/problem/A
// Accepted: https://codeforces.com/gym/105901/submission/352438678

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;
pair<ll, ll> rng[mxN];
ll a[mxN];
bool can = true;

void solve(){
    can = true;
    int n, q;
    cin >> n >> q;
    rep(i, n) rng[i] = {-1, -1};
    rep(i, n) cin >> a[i];
    while(q--){
        ll i;
        pair<ll, ll> rng2;
        cin >> i >> rng2.first >> rng2.second, --i;
        if(rng[i] == make_pair(-1LL, -1LL)){
            rng[i] = rng2;
        }else{
            ll l = max(rng[i].first, rng2.first);
            ll r = min(rng[i].second, rng2.second);
            if(l > r){
                can = false;
            }
            rng[i] = {l, r};
        }
    }

    if(!can){
        cout << "-1\n";
    }else{
        ll ans = 0;
        rep(i, n){
            if(rng[i] == make_pair(-1LL, -1LL)) continue;
            if(a[i] >= rng[i].first && a[i] <= rng[i].second) continue;
            ll f = min(abs(rng[i].first - a[i]), abs(rng[i].second - a[i]));
            ans += f;
        }
        cout << ans << "\n"; 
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
