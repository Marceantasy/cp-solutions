// 2149E - Hidden Knowledge of the Ancients
// https://codeforces.com/contest/2149/problem/E
// Accepted: https://codeforces.com/contest/2149/submission/340451388

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;

ll a[mxN], n, k, l, r, cnt_idx;

ll f(ll x){
    vector<ll> freq(cnt_idx);
    ll res = 0;
    ll ans = 0;
    for(ll i = 0, j = 0; j < n; ++j){
        if(freq[a[j]] == 0) res++;
        freq[a[j]]++;
        while((j-i+1) > x || res > k){
            freq[a[i]]--;
            if(freq[a[i]] == 0) res--;
            i++;
        }
        ans += (j-i+1);
    }
    return ans;

}


void solve(){
    cin >> n >> k >> l >> r;
    set<ll> vals;
    map<ll, int> mp;
    rep(i, n){
        cin >> a[i];
        vals.insert(a[i]);
    }
    cnt_idx = 0;
    for(int val : vals){
        mp[val] = cnt_idx++;
    }
    rep(i, n){
        a[i] = mp[a[i]];
    }
    ll R = f(r) - (l == 1 ? 0 : f(l-1));
    k--;
    ll L = f(r) - (l == 1 ? 0 : f(l-1));
    cout << R - L << "\n"; 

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
