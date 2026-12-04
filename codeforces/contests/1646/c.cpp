// 1646C - Factorials and Powers of Two
// https://codeforces.com/contest/1646/problem/C
// Accepted: https://codeforces.com/contest/1646/submission/152607814

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e6+5, M = 1e9+7;
ll f[17];

void solve(){
    ll n;
    cin >> n; 
    ll ans = n;
    for(int msk = 0; msk<(1<<15); ++msk){
        ll flag = n; 
        for(int bit = 0; bit<15; ++bit){
            if(msk & (1<<bit)){
                flag-=f[bit+1];
            }
        }
        if(flag >= 0){
            ans = min(ans, 1LL*__builtin_popcount(msk) + __builtin_popcountll(flag));
        }
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t;
    f[0] = 1;
    for(ll i = 1; i<=15; ++i){
        f[i] = f[i-1]*i;
    }
    while(t--){
        solve();
    }
}
