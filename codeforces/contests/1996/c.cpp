// 1996C - Sort
// https://codeforces.com/contest/1996/problem/C
// Accepted: https://codeforces.com/contest/1996/submission/272774580

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, inf = 1e9;
int pref[26][mxN];
void solve(){
    memset(pref, 0, sizeof(pref));
    int n, q;
    string s1, s2;
    cin >> n >> q >> s1 >> s2;
    rep(i, n){
      pref[s1[i]-'a'][i]++;
      pref[s2[i]-'a'][i]--;
      if(i != 0){
        rep(x, 26){
          pref[x][i] += pref[x][i-1];
        }
      }
    }
    while(q--){
      int a, b;
      cin >> a >> b, --a, --b;
      ll cnt = 0;

      rep(x, 26){
        cnt += abs((pref[x][b] - (a == 0 ? 0 : pref[x][a-1])));
      }
      cout << cnt/2 << "\n";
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
