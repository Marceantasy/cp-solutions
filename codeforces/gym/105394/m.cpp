// 105394M - Musical Mending
// https://codeforces.com/gym/105394/problem/M
// Accepted: https://codeforces.com/gym/105394/submission/347044988

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;


void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n){
        cin >> a[i];
        a[i] -= i;
    }
    sort(a.begin(), a.end());
    ll med = a[n/2];
    ll ans = 0;
    rep(i, n){
        ans += abs(a[i] - med); 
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
