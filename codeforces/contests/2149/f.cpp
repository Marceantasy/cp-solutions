// 2149F - Nezuko in the Clearing
// https://codeforces.com/contest/2149/problem/F
// Accepted: https://codeforces.com/contest/2149/submission/340503325

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 3e5+5, M = 1e9+7;
ll h, d;

ll f(ll x){
    ll y = d/x;
    ll z = d%x;
    ll f1 = ((y+1)*(y+2))/2;
    ll f0 = (y*(y+1))/2;
    return z * f1 + (x-z) * f0;
}

void solve(){
    cin >> h >> d;
    ll ans = 0;
    if(h == 1){
        ans++;
        h++;
    }
    ll le = 1, ri = d;
    ll res = d;
    // ll cap = 1e12;
    // while(le != ri){
    //     ll m = (le+ri+1)/2;
    //     if(f(m) <= h+m-1){
    //         ri = m-1;
    //     }else{
    //         le = m;
    //     }
    // }
    while(le <= ri){
        ll m = (le+ri)/2;
        if(f(m)+2 <= h+m){
            res = m; ri = m-1;
        }else{
            le = m+1;
        }
    }
    cout << d+res-1 + ans << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
 
    cin >> t;
    while(t--){
        solve();
    }
}
