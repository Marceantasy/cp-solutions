// 105901F - Knapsack
// https://codeforces.com/gym/105901/problem/F
// Accepted: https://codeforces.com/gym/105901/submission/352465635

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 3e3+5, M = 998244353;

ll binpow(ll a, ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = res*a%M;
        a = a*a%M;
        b >>= 1;
    }
    return res;
}

void solve(){
    ll n, m;
    cin >> n >> m;
    
    vector<pair<ll, ll>> a(n);
    rep(i, n){
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(), a.end(), [&](pair<ll, ll> &x, pair<ll, ll> &y){
        return x.second > y.second;
    });

    ll ans = 0, cnt = 0, act = -1;
    for(pair<ll, ll> v : a){
        if(!cnt){
            ll used = (v.first+m-1)/m * binpow(2LL, v.second);
            used %= M;
            ans += used;
            ans %= M;
            act = v.second;
            if(v.first % m == 0) cnt = 0;
            else cnt = m - (v.first % m);
        }else{
            while(act > v.second){
                act--;
                cnt *= 2;
                if(cnt >= 2e16){
                    cout << ans << "\n";
                    return;
                }
            }
            if(cnt >= v.first){
                cnt -= v.first;
            }else{
                v.first -= cnt;
                ll used = (v.first+m-1)/m * binpow(2LL, v.second);
                used %= M;
                ans += used;
                ans %= M;
                act = v.second;
                if(v.first % m == 0) cnt = 0;
                else cnt = m - (v.first % m);
            }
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
    while (T--){
        solve();
    }
}
