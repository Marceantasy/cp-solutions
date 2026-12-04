// 2149D - A and B
// https://codeforces.com/contest/2149/problem/D
// Accepted: https://codeforces.com/contest/2149/submission/340410724

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
int n;
string s;
ll ans = 1e13;

void resolve(){
    vector<ll> pref(n, 0), suff(n, 0);
    ll cnt = 0;
    ll res = 0;
    rep(i, n){
        if(s[i] == 'a'){
            cnt++;
        }else{
            res += cnt;
        }
        pref[i] = res;
    }
    cnt = 0;
    res = 0;
    for(int i = n-1; i>=0; --i){
        if(s[i] == 'a'){
            cnt++;
        }else{
            res += cnt;
        }
        suff[i] = res;
    }

    rep(i, n){
        ans = min(ans, pref[i] + (i == n-1 ? 0LL : suff[i+1]));
    }
}

void solve(){
    cin >> n >> s;
    ans = 1e13;
    resolve();
    rep(i, n){
        if(s[i] == 'a') s[i] = 'b';
        else s[i] = 'a';
    }
    resolve();
    cout << ans << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
 
    cin >> t;
    while(t--){
        solve();
    }
}
