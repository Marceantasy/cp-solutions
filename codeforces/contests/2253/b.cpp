// 2253B - Hypercarp and the Control Panel
// https://codeforces.com/contest/2253/problem/B
// Accepted: https://codeforces.com/contest/2253/submission/386087613

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    int ans = 0;
    for(int i = 1; i<n; ++i){
        ans += (a[i] == a[i-1]);
    }
    a.insert(a.begin(), -1);
    a.push_back(-2);
    int mn = 0;
    for(int i = 1; i<n; ++i){
        int b = (a[i-1] == a[i]) + (a[i+1] == a[i+2]);
        int af = (a[i-1] == a[i+1]) + (a[i] == a[i+2]);
        mn = min(mn, af - b);
    }
    
    cout << n - (ans + mn) << "\n";
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
