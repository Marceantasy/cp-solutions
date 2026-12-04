// 1669H - Maximal AND
// https://codeforces.com/contest/1669/problem/H
// Accepted: https://codeforces.com/contest/1669/submission/154383223

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;
ll cnt[32];

void solve(){
    ll n, k; 
    cin >> n >> k; 
    vector<ll> a(n);
    memset(cnt, 0, sizeof(cnt)); 
    for(ll i = 0; i<n; ++i){
        cin >> a[i];
        for(ll bit = 0; bit<31; ++bit){
            if(a[i] & (1<<bit)){
                cnt[bit]++;
            }
        }
    }
    ll ans = 0;
    for(ll i = 30; i>=0; --i){
        if(n-cnt[i] <= k){
            k-=n-cnt[i];
            ans += (1<<i);
        }
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
