// 106679A - High Frequency
// https://codeforces.com/gym/106679/problem/A
// Accepted: https://codeforces.com/gym/106679/submission/394992066

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> pref1(n), pref2(n);
    rep(i, n){
        ll x, y;
        cin >> x >> y;
        pref1[i] = x;
        pref2[i] = y;
        if(i){
            pref1[i] += pref1[i-1];
            pref2[i] += pref2[i-1];
        }
    }
    int q;
    cin >> q;
    while(q--){
        int x;
        cin >> x, --x;
        ll val = pref1[x] - pref2[x];
        if(val > 0) cout << "COMPRA\n";
        else if(val == 0) cout << "NEUTRO\n";
        else cout << "VENDA\n";
    }
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
