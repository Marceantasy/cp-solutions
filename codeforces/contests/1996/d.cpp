// 1996D - Fun
// https://codeforces.com/contest/1996/problem/D
// Accepted: https://codeforces.com/contest/1996/submission/272782848

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, inf = 1e9;
ll pref[26][mxN];

void solve(){
  ll n, x;
  cin >> n >> x;
  ll ans = 0;
  for(ll a = 1; a<=x; ++a){
    for(ll b = 1; b<=x; ++b){
      if(a+b+1 > x || a*b + a + b > n) break;  
      ans += min(x-a-b, (n-a*b)/(a+b));
    }
  }
  cout << ans << "\n";
}


int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
