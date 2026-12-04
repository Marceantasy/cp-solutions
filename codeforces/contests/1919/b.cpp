// 1919B - Plus-Minus Split
// https://codeforces.com/contest/1919/problem/B
// Accepted: https://codeforces.com/contest/1919/submission/240519336

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e6+5, M = 1e9+7;
 
void solve(){ 
    int n;
    string s;
    cin >> n >> s;
    ll ans = 0;
    rep(i, n){
        ans += (s[i] == '+' ? 1 : -1); 
    }
    cout << abs(ans) << "\n";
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
