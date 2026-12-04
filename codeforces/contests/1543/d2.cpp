// 1543D2 - RPD and Rap Sheet (Hard Version)
// https://codeforces.com/contest/1543/problem/D2
// Accepted: https://codeforces.com/contest/1543/submission/397529169

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

ll n, k;

ll sub(ll a, ll b){
    ll res = 0, p = 1;
    while(a > 0 || b > 0){
        ll d = (a%k - b%k + k) % k;
        res += d*p;
        p *= k;
        a /= k;
        b /= k;
    }
    return res;
}

void solve(){
    cin >> n >> k;
    rep(i, n){
        ll q;
        if(i == 0) q = 0;
        else if(i%2 == 0) q = sub(i, i-1);
        else q = sub(i-1, i);
        cout << q << endl;
        ll r;
        cin >> r;
        if(r == 1) return;
        if(r == -1) exit(0);
    }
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
