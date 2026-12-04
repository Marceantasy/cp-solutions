// 2218G - The 67th Iteration of "Counting is Fun"
// https://codeforces.com/contest/2218/problem/G
// Accepted: https://codeforces.com/contest/2218/submission/369752596

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 676767677;


void solve(){
    int n, m;
    cin >> n >> m;
    vector<ll> b(n), cnt(m, 0), pref(m+1, 0);
    rep(i, n){
        cin >> b[i];
        cnt[b[i]]++;
    }
    rep(i, m){
        pref[i+1] = pref[i] + cnt[i];
    }
    ll ans = 1;
    rep(i, n){
        if(b[i] == 0) continue;
        ll mn = min((i ? b[i-1] : (ll)1e17), (i < n-1 ? b[i+1] : (ll)1e17));
        if(mn >= b[i]){
            ans = 0;
            break;
        }
        if(mn == b[i]-1){
            ans *= pref[b[i]];
        }else{
            ans *= cnt[b[i]-1];
        }
        ans %= M;
    }
    cout << ans << "\n";
}

int main(){
    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
