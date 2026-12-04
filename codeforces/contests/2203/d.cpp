// 2203D - Divisibility Game
// https://codeforces.com/contest/2203/problem/D
// Accepted: https://codeforces.com/contest/2203/submission/364341848

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    ll n, m;
    cin >> n >> m;

    ll lim = n+m;
    vector<ll> a(n), b(m);
    vector<bool> can(lim+1, 0);
    rep(i, n){
        cin >> a[i];
        can[a[i]] = 1;
    }
    rep(i, m) cin >> b[i];    
    ll lcm = 1;
    for(int i = 0; i<n && lcm <= lim; ++i){
        ll g = __gcd(lcm, a[i]);
        lcm *= a[i];
        lcm /= g;
    }

    vector<bool> divisible(lim+1);
    for(int i = 1; i<=lim; ++i){
        if(can[i]){
            for(int j = i; j<=lim; j+=i){
                divisible[j] = 1;
            }
        }
    }

    ll cnt1 = 0, cnt2 = 0, cnt3 = 0;
    rep(i, m){
        if(lcm <= lim && b[i] % lcm == 0) cnt1++;
        else if(!divisible[b[i]]) cnt2++;
        else cnt3++;
    }
    if(cnt3 % 2 == 1) cnt1++;
    
    if(cnt1 > cnt2){
        cout << "Alice\n";
    }else{
        cout << "Bob\n";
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
