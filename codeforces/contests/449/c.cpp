// 449C - Jzzhu and Apples
// https://codeforces.com/contest/449/problem/C
// Accepted: https://codeforces.com/contest/449/submission/396010690

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const ll mxN = 1e5+5, M = 1e9+7;ll n;
bool used[mxN], is_prime[mxN];

void solve(){
    cin >> n;
    memset(used, 0, sizeof(used));
    memset(is_prime, 1, sizeof(is_prime));
    is_prime[0] = is_prime[1] = 0;
    for(ll i = 2; i <= n; ++i){
        if(!is_prime[i]) continue;
        for(ll j = i*i; j <= n; j += i) is_prime[j] = 0;
    }
    vector<pair<ll, ll>> ans;
    for(ll p = n/2; p >= 3; --p){
        if(!is_prime[p]) continue;
        vector<ll> v;
        for(ll j = p; j <= n; j += p){
            if(!used[j]) v.push_back(j);
        }
        if(v.size() % 2 == 1) v.erase(v.begin()+1);
        for(ll i = 0; i+1 < (ll)v.size(); i += 2){
            ans.push_back({v[i], v[i+1]});
            used[v[i]] = used[v[i+1]] = 1;
        }
    }
    vector<ll> f;
    for(ll j = 2; j<=n; j += 2){
        if(!used[j]) f.push_back(j);
    }
    for(ll i = 0; i+1<f.size(); i += 2){
        ans.push_back({f[i], f[i+1]});
    }
    cout << ans.size() << "\n";
    for(pair<int, int> x : ans) cout << x.first << " " << x.second << "\n";

}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
