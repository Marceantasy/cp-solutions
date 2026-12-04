// 2152B - Catching the Krug
// https://codeforces.com/contest/2152/problem/B
// Accepted: https://codeforces.com/contest/2152/submission/341688934

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

pair<ll, ll> p1, p2;
ll n;

void solve(){
    cin >> n >> p1.first >> p1.second >> p2.first >> p2.second;

    ll ans = 0;
    if(p1.first < p2.first){
        ans = max(ans, p2.first);
    }
    if(p1.first > p2.first){
        ans = max(ans, n-p2.first);
    }
    if(p1.second < p2.second){
        ans = max(ans, p2.second);
    }
    if(p1.second > p2.second){
        ans = max(ans, n-p2.second);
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
