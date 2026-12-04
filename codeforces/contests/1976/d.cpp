// 1976D - Invertible Bracket Sequences
// https://codeforces.com/contest/1976/problem/D
// Accepted: https://codeforces.com/contest/1976/submission/324578148

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    map<ll, ll> mp;
    ll ans = 0, f = 0;
    rep(i, n){
        if(s[i] == '('){
            f++;
            if(!mp.count(f)) mp[f] = 0;
            ans += mp[f];
            mp[f]++;
            if(abs(f)%2 == 1) mp[f/2] = 0;
        }else{
            f--;
            if(!mp.count(f)) mp[f] = 0;
            ans += mp[f];
            mp[f]++;
            if(abs(f)%2 == 1) mp[f/2] = 0;
        }
    }
    cout << ans << "\n";

}



signed main(){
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
