// 1919A - Wallet Exchange
// https://codeforces.com/contest/1919/problem/A
// Accepted: https://codeforces.com/contest/1919/submission/240502218

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e6+5, M = 1e9+7;
 
void solve(){ 
    ll a, b;
    cin >> a >> b;
    cout << ((a+b)&1 ? "Alice" : "Bob") << "\n";
}
 
int main(){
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
