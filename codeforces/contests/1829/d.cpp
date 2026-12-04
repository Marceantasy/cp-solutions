// 1829D - Gold Rush
// https://codeforces.com/contest/1829/problem/D
// Accepted: https://codeforces.com/contest/1829/submission/362696104

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

ll f(ll x){
    int res = 0;
    while(x % 3 == 0){
        res++;
        x /= 3;
    }
    return res;
}

void solve(){
    int n, m;
    cin >> n >> m;
    int cntn3 = f(n), cntm3 = f(m);
    if(cntm3 > cntn3){
        cout << "NO\n";
        return;
    }
    int usable = cntn3 - cntm3;
    rep(_, usable){
        n /= 3;
    }
    int cnt2 = 0;
    while(n < m){
        n *= 2;
        cnt2++;
    }
    if(n == m && cnt2 <= usable){
        cout << "YES\n";
    }else{
        cout << "NO\n";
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
