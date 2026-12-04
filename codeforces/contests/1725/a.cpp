// 1725A - Accumulation of Dominoes
// https://codeforces.com/contest/1725/problem/A
// Accepted: https://codeforces.com/contest/1725/submission/250293483

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n, m;
    cin >> n >> m;
    if(m == 1){
        cout << n-1 << "\n";
    }else{
        cout << n*(m-1) << "\n";
    }
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    while(t--){
        solve();
    }
}
