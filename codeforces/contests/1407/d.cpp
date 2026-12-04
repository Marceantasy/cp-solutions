// 1407D - Discrete Centrifugal Jumps
// https://codeforces.com/contest/1407/problem/D
// Accepted: https://codeforces.com/contest/1407/submission/324564862

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 3e5+5, M = 1e9+7;
vector<int> mov[mxN];
int dp[mxN];

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), lo(n, -1), hi(n, -1);
    rep(i, n) cin >> a[i];
    vector<int> stk1, stk2;
    for(int i = n-1; i>=0; --i){
        while(stk1.size() && a[i] < a[stk1.back()]) stk1.pop_back();
        if(stk1.size()){
            hi[i] = stk1.back();
            mov[hi[i]].push_back(i);
        }
        while(stk2.size() && a[i] > a[stk2.back()]) stk2.pop_back();
        if(stk2.size()){
            lo[i] = stk2.back();
            mov[lo[i]].push_back(i);
        }
        stk1.push_back(i);
        stk2.push_back(i);
    }
    stk1.clear(); stk2.clear();
    for(int i = 0; i<n; ++i){
        while(stk1.size() && a[i] < a[stk1.back()]) stk1.pop_back();
        if(stk1.size()){
            mov[i].push_back(stk1.back());
        }
        while(stk2.size() && a[i] > a[stk2.back()]) stk2.pop_back();
        if(stk2.size()){
            mov[i].push_back(stk2.back());
        }
        stk1.push_back(i);
        stk2.push_back(i);
    }


    memset(dp, 0x3f, sizeof(dp));
    dp[0] = 0;
    for(int i = 1; i<n; ++i){
        dp[i] = dp[i-1]+1;
        for(int v : mov[i]){
            dp[i] = min(dp[i], dp[v] + 1);
        }
    }


    cout << dp[n-1] << "\n";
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
