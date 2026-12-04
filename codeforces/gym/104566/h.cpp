// 104566H - Traveling on the Axis
// https://codeforces.com/gym/104566/problem/H
// Accepted: https://codeforces.com/gym/104566/submission/357230804

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());



const int mxN = 2e5+5, M = 1e9+7;


ll sm(ll x){
    return x*(x+1)/2;
}

void solve(){
    string s;
    cin >> s;
    ll n = s.size();
    ll ans = 0;
    rep(i, n){
        ans += sm(n-i);
        if(s[i] == '0') ans += n-i;
        if(i && s[i] == s[i-1]){
            ans += i*(n-i);
        }
    }
    cout << ans << "\n";

}       

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin >> T;
    while(T--){
        solve();
    }
}
