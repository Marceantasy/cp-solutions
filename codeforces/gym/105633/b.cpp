// 105633B - The Sparsest Number in Between
// https://codeforces.com/gym/105633/problem/B
// Accepted: https://codeforces.com/gym/105633/submission/364229448

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    ll a, b;
    cin >> a >> b;
    ll sza = 63-__builtin_clzll(a);
    ll szb = 63-__builtin_clzll(b);
    if(sza != szb){
        if((1LL << sza) < a) sza++;
        cout << (1LL << sza) << "\n";
        return;
    }

    ll res = 0;
    ll i = szb;
    for(; i>=0; --i){
        if((a & (1LL<<i)) != (b & (1LL<<i))){ 
            break;   
        }
        if(a & (1LL<<i)) res += (1LL<<i);
    }
    ll ans = res;
    for(; i>=0; --i){
        if(res + (1LL<<i) >= a){
            ans = res+(1LL<<i);
        }
    }
    if(res >= a) ans = a;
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
