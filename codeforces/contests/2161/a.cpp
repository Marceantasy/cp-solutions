// 2161A - Round Trip
// https://codeforces.com/contest/2161/problem/A
// Accepted: https://codeforces.com/contest/2161/submission/346667948

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;

void solve(){
    ll r, x, d, n; 
    cin >> r >> x >> d >> n;
    string s;
    cin >> s;
    int ans = 0;
    rep(i, n){
        if(s[i] == '1'){
            ans++;
            r-=d;
        }else if(r < x){
            ans++;
            r-=d;
        }
        r = max(0LL, r);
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
    while (T--){
        solve();
    }
}
