// 2145B - Deck of Cards
// https://codeforces.com/contest/2145/problem/B
// Accepted: https://codeforces.com/contest/2145/submission/342246488

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int c0 = 0, c1 = 0, c2 = 0;
    rep(i, k){
        c0 += (s[i] == '0');
        c1 += (s[i] == '1');
        c2 += (s[i] == '2');
    }
    string ans = "";
    rep(i, n) ans += "-";
    if(k == n){
        cout << ans << "\n";
        return;
    }

    for(int i = 1; i<=n; ++i) {
        if (i <= c0 || i > n-c1) ans[i-1] = '-';
        else if (i <= c0+c2 || i > n-c1-c2) ans[i-1] = '?';
        else ans[i-1] = '+';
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
