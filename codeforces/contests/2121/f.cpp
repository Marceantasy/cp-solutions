// 2121F - Yamakasi
// https://codeforces.com/contest/2121/problem/F
// Accepted: https://codeforces.com/contest/2121/submission/324898036

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n, s, x;
    cin >> n >> s >> x;
    vector<ll> a(n);
    ll sum = 0;
    vector<ll> pend = {0};
    map<ll, ll> mp;
    ll ans = 0;
    rep(i, n){
        cin >> a[i];
        sum += a[i];
        
        if(a[i] > x){
            mp.clear();
            pend.clear();
        }
        else if(a[i] == x){
            // if(!mp.count(0)) mp[0] = 1;
            for(ll v : pend){
                if(!mp.count(v)) mp[v] = 0;
                mp[v] += 1;
            }
            pend.clear();
        }
        // cout << "paso #" << i << "     with sum " << sum << "    adding " << (mp.count(sum-s) ? mp[sum-s] : 0) << "    searching for a " << s-sum << ": \n";
        // for(auto &[x, y] : mp){
        //     cout << x << " " << y << "    DBG\n";
        // }

        // cout << "\n";
        pend.push_back(sum);
        if(mp.count(sum-s)) ans += mp[sum-s];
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
