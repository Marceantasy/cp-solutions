// 2091D - Place of the Olympiad
// https://codeforces.com/contest/2091/problem/D
// Accepted: https://codeforces.com/contest/2091/submission/312418954

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
ll n, m, k;

ll f(ll x){
    // cout << x*(m/(x+1)) << " " << m%(x+1) << "      VALS\n";
    ll val = x * (m/(x+1));
    return n*(val + m%(x+1));
}

void solve(){
    cin >> n >> m >> k;
    ll l = 1, r = m;
    // cout << f(2) << " DBG\n";
    // cout << f(3) << " DBG3\n";
    // cout << f(4) << " DBG4\n";
    while(l != r){
        ll m = (l+r)/2;
        // cerr << l << " " << r << " " << m << "    DBGGG\n\n";
        if(f(m) >= k){
            r = m;
        }else{
            l = m+1;
        }
    }
    // if(!f(l)) l++;
    cout << l << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
 
    cin >> T;
    while(T--){
        solve();
    }
}
