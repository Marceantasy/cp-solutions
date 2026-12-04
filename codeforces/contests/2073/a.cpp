// 2073A - Control Towers
// https://codeforces.com/contest/2073/problem/A
// Accepted: https://codeforces.com/contest/2073/submission/365278610

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2005, M = 998244353;
char s[mxN][mxN];
ll r[mxN], c[mxN], pref_v[mxN];
int n, m;

void solve(){
    cin >> n >> m;
    rep(i, n){
        rep(j, m){
            cin >> s[i][j];
            r[i] += (s[i][j] == '.');
            c[j] += (s[i][j] == '.');
        }
    }
    ll ans = 0;

    rep(i, n){
        ans += r[i]*(r[i]-1)*(r[i]-2)*(r[i]-3);
    }
    rep(i, m){
        ans += c[i]*(c[i]-1)*(c[i]-2)*(c[i]-3);
    }

    rep(i, n){
        ll pref_h = 0;
        rep(j, m){
            if(s[i][j] == '.'){
                ans += (r[i]-1)*(r[i]-2)*(c[j]-1);
                ans += (r[i]-1)*(c[j]-1)*(c[j]-2);
                ans += (c[j]-1)*(c[j]-2)*(r[i]-1);
                ans += (c[j]-1)*(r[i]-1)*(r[i]-2);

                ans += 2ll * pref_v[j] * (r[i]-1);
                pref_v[j] += r[i]-1;

                ans += 2ll * pref_h * (c[j]-1);
                pref_h += c[j]-1;
            }
        }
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
