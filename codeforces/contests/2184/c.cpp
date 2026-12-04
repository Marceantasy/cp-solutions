// 2184C - Huge Pile
// https://codeforces.com/contest/2184/problem/C
// Accepted: https://codeforces.com/contest/2184/submission/357580942

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

template <typename T>
using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7, LG = 25;

void solve(){
    ll n, k;
    cin >> n >> k;
    pair<ll, ll> f = {n, n};
    bool can = false;
    int ans = 0;
    while(true){
        if(f.first <= k && k <= f.second){
            can = true;
            break;
        }
        if(k >= f.second) break;
        ans++;
        f.first /= 2;
        f.second = (f.second+1)/2;
    }

    if(can){
        cout << ans << "\n";
    }else{
        cout << "-1\n";
    }

} 

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
