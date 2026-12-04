// 105588F - Flowers
// https://codeforces.com/gym/105588/problem/F
// Accepted: https://codeforces.com/gym/105588/submission/353267176

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double

const int mxN = 2e5+5; 
vector<int> prime;
bool vis[mxN];
vector<ll> p, dp;
ll n, mod;
ll id1[mxN], id2[mxN];
ll cnt[20];

void init(){
    for(int i = 2; i<mxN; ++i){
        if(!vis[i]) prime.push_back(i);
        for(ll pr : prime){
            if(i * pr >= mxN) break;
            vis[i*pr] = true;
            if(i % pr == 0) break;
        }
    }
}

ll binpow(ll a, ll b){
    ll res = 1; 
    while(b){
        if(b & 1) res = res*a%mod;
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}

int get_id(ll x) {
    return x < mxN ? id1[x] : id2[n/x];
}

void dfs(ll val, int idx, int omega) {
    ll limit = n/val;
    int k = get_id(limit);
    ll num_primes = dp[k] - idx;
    
    if(num_primes > 0){
        cnt[omega + 1] += num_primes;
    }

    for(int i = idx; i<prime.size(); ++i){
        ll pr = prime[i];
        if (pr*pr > limit) break;
        
        ll curr = pr;
        dfs(val*curr, i+1, omega+1);
        
        while (limit/pr >= curr) {
            curr *= pr;
            cnt[omega+1]++;
            dfs(val*curr, i+1, omega+1);
        }
    }
}

void solve(){
    cin >> n >> mod;
    p.clear();
    dp.clear();
    memset(cnt, 0, sizeof(cnt));
    
    for (ll l = 1, r; l <= n; l = (n/(n/l))+1){
        ll val = n/l;
        p.push_back(val);
        dp.push_back(val-1);
        if (val < mxN) id1[val] = p.size() - 1;
        else id2[n/val] = p.size() - 1;
    }

    rep(i, prime.size()){
        ll pr = prime[i];
        for(int j = 0; j<p.size(); ++j){
            if (pr * pr > p[j]) break;
            int k = get_id(p[j]/pr);
            dp[j] -= (dp[k]-i);
        }
    }

    dfs(1, 0, 0);

    ll ans = 1;
    for(int i = 1; i<=15; ++i){
        if(cnt[i]) ans = ans * binpow(i, cnt[i]) % mod;
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    init();
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
