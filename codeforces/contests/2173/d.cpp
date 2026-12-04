// 2173D - Taiga's Carry Chains
// https://codeforces.com/contest/2173/problem/D
// Accepted: https://codeforces.com/contest/2173/submission/352083638

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count()); adfasf

const int mxN = 2e5+5, M = 1e9+7;
ll dp[35][35];
vector<pair<ll, ll>> a;

void calc(int i, int j){
    if(i == a.size()){
        dp[i][j] = j;
    }
    if(dp[i][j] != -1) return;
    calc(i+1, j);
    dp[i][j] = dp[i+1][j];

    ll cost = 1;
    ll pts = a[i].first;
    for(int lst = i; lst < a.size(); ++lst){
        if(cost > j) break;
        calc(lst+1, j-cost);
        dp[i][j] = max(dp[i][j], pts + dp[lst+1][j-cost]);
        if(lst < a.size() - 1){
            cost += a[lst].second;
            pts += a[lst].second + a[lst+1].first;
        }
    }

    return;

}

void solve(){
    memset(dp, -1, sizeof(dp));
    a.clear();
    ll n, k;
    cin >> n >> k;

    int idx = 0;
    while(!(n & (1LL<<idx))) idx++;
    while(idx < 31){
        int sz = 0, gap = 0;
        while(n & (1LL<<idx)){
            idx++;
            sz++;
        }
        while(idx < 32 && !(n & (1LL<<idx))){
            idx++;
            gap++;
        }
        if(!sz) continue;
        a.push_back({sz, gap});
    }
    calc(0, min(35LL, k));
    ll ans = dp[0][min(35LL, k)] + (k > 35 ? k-35 : 0);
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
