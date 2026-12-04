// 2203C - Test Generator
// https://codeforces.com/contest/2203/problem/C
// Accepted: https://codeforces.com/contest/2203/submission/364327675

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;
ll s, m;

bool f(ll x){
    ll res = s;
    for(ll i = 62; i>=0; --i){
        if(m & (1LL<<i)){
            ll bits = min(x, res >> i);
            res -= (bits << i);
        }
    }
    if(res == 0) return true;
    return false;
}

void solve(){
    cin >> s >> m;
    ll l = 1, r = s+2, ans = s+2;
    while(l <= r){
        ll mid = (l+r)/2;
        if(f(mid)){
            ans = mid;
            r = mid-1;
        }else{
            l = mid+1;
        }
    }
    if(ans == s+2){
        cout << "-1\n";
    }else{
        cout << ans << "\n";
    }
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
