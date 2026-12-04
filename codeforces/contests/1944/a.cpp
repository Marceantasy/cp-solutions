// 1944A - Destroying Bridges
// https://codeforces.com/contest/1944/problem/A
// Accepted: https://codeforces.com/contest/1944/submission/251704547

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int a, b;
    cin >> a>> b;
    cout << (b+1 >= a ? 1 : a) << "\n";
}

 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
