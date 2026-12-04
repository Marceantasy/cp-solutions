// 2210B - Simply Sitting on Chairs
// https://codeforces.com/contest/2210/problem/B
// Accepted: https://codeforces.com/contest/2210/submission/368705318

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n;
    cin >> n;
    vector<ll> p(n), pos(n);
    rep(i, n){
        cin >> p[i], --p[i];
        pos[p[i]] = i;
    }
    ll ans = 0, f = 0;
    rep(i, n){
        f++;
        if(pos[i] < i){
            f--;
        }
        ans = max(ans, f);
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
    while(T--){
        solve();
    }
}
