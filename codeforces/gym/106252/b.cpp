// 106252B - Buggy Painting Software I
// https://codeforces.com/gym/106252/problem/B
// Accepted: https://codeforces.com/gym/106252/submission/353644694

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5; 

void solve(){
    ll n, m, A, B;
    cin >> n >> m >> A >> B;
    vector<ll> cnt(n*m+1, 0);
    vector<vector<ll>> a(n, vector<ll>(m));
    rep(i, n){
        rep(j, m){
            cin >> a[i][j];
            cnt[a[i][j]]++;
        }
    }
    sort(cnt.begin()+1, cnt.end(), greater<ll>());
    vector<ll> pref(n*m+1);
    pref[0] = cnt[0];
    for(int i = 1; i<=n*m; ++i){
        pref[i] = cnt[i];
        pref[i] += pref[i-1];
    }
    ll ans = (pref[n*m] - pref[0]) * A;
    ll act = 0;
    for(int i = 1; i<=n*m; ++i){
        act += cnt[i] * (i-1) * B;
        ans = min(ans, act + cnt[0]*i*B + (pref[n*m] - pref[i])*A);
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
