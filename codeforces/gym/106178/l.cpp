// 106178L - Lonely Creatures
// https://codeforces.com/gym/106178/problem/L
// Accepted: https://codeforces.com/gym/106178/submission/353779082

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
 
using namespace std;
using namespace __gnu_pbds;
typedef pair<long double, int> pdi;
typedef tree<pdi, null_type, less<pdi>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)
 
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 3e5+5, M = 998244353;
 
long double EPS = 1e-11;
 
struct Interval {
    long double l, r;
    int id;
    bool operator<(const Interval &other) const {
        return l < other.l;
    }
};
 
 
void solve(){
    ll n, a, b;
    cin >> n >> a >> b;
    vector<pair<ll, ll>> ln(n);
    rep(i, n) cin >> ln[i].first >> ln[i].second;
 
    vector<Interval> inter;
    rep(i, n){
        ll m = ln[i].first;
        ll c = ln[i].second;
        ll A = a;
        ll B = -m;
        ll C = b-c;
        ll D = B*B - 4*A*C;
        if(D <= 0) continue;
        long double sqrtD = sqrtl(D);
        long double x1 = (long double)(m) - sqrtD;
        long double x2 = (long double)(m) + sqrtD;
        
        inter.push_back({x1, x2, (int)i});
    }
    sort(inter.begin(), inter.end());
 
    ordered_set active;
    ll ans = 0;
    int i = 0;
    while(i < inter.size()){
        ll j = i;
        while(j < inter.size() && abs(inter[i].l - inter[j].l) <= EPS) j++;
        for(int k = i; k<j; ++k){
            long double le = inter[k].l;
            long double ri = inter[k].r;
            ll fr = active.order_of_key({ri-EPS, -1});
            ll fl = active.order_of_key({le+EPS, 1e9});
            ans += max(0LL, fr-fl);
        }
        for(int k = i; k<j; ++k){
            active.insert({inter[k].r, inter[k].id});
        }
        i = j;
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
