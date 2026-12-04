// 106252K - Relay Jump
// https://codeforces.com/gym/106252/problem/K
// Accepted: https://codeforces.com/gym/106252/submission/353721275

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5; 

void solve(){
    int n, s;
    cin >> n >> s, --s;
    vector<pair<ll, ll>> a(n), b(n);
    pair<ll, ll> sa = {0, 0}, sb = {0, 0};
    rep(i, n){
        cin >> a[i].first >> a[i].second >> b[i].first >> b[i].second;
        sa.first += a[i].first;
        sa.second += a[i].second;
        sb.first += b[i].first;
        sb.second += b[i].second;
    }
    sa.first -= 2*a[s].first;
    sa.second -= 2*a[s].second;
    rep(i, n){
        if(sa.first == sb.first - 2*b[i].first && sa.second == sb.second - 2*b[i].second){
            cout << i+1 << "\n";
            return;
        }
    }
    while(true);
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
