// 1996B - Scale
// https://codeforces.com/contest/1996/problem/B
// Accepted: https://codeforces.com/contest/1996/submission/272742779

#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 1005, inf = 1e9;
string s[mxN];

void solve(){   
    int n, k;
    cin >> n >> k;
    rep(i, n){
      cin >> s[i];
    }
    for(int i = 0; i<n; i+=k){
      for(int j = 0; j<n; j+=k){
        cout << s[i][j];
      }
      cout << "\n";
    }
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
