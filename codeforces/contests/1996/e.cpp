// 1996E - Decode
// https://codeforces.com/contest/1996/problem/E
// Accepted: https://codeforces.com/contest/1996/submission/272817090

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
  map<pair<ll, ll>, ll> mp;
  map<pair<ll, ll>, ll> mp2;
  string s;
  cin >> s;
  
  ll n = s.size();
  pair<ll, ll> f = {0, 0};
  mp[f] = 1;
  ll ans = 0;
  for(ll i = 0; i<n; ++i){
    if(s[i] == '0')f.first++;
    else f.second++;
    if(f.first && f.second){
      f.first--;
      f.second--;
    }
    if(mp.count(f)){
      // ans += mp[f];
      // ans %= M;
      // if(i == n-1){
      //   cout << mp[f] << " " << (n-i) << " " << mp[f]*(n-i) << " DEBUG \n";
      // }
      ans += mp[f]*(n-i);
      ans %= M; 
      mp[f] += i+2;
    }else{
      mp[f] = i+2;
    }
  }
  // f = {0, 0};
  // mp2[f] = 1;
  // for(int i = 0; i<n; ++i){
  //   if(s[i] == '0') f.first++;
  //   else f.second++;
  //   if(f.first && f.second){
  //     f.first--;
  //     f.second--;
  //   }
  //   ans
  // }
  // for(int i = 0; )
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
