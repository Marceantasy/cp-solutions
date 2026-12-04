// 1857G - Counting Graphs
// https://codeforces.com/contest/1857/problem/G
// Accepted: https://codeforces.com/contest/1857/submission/346108252

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;

struct DSU{
    int p[mxN], sz[mxN];
    void init(int lim){
        rep(i, lim+4){
            p[i] = i;
            sz[i] = 1;
        }
    }    
    int find(int x){
        if(x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a), b = find(b);
        if(a == b) return;
        if(sz[a] > sz[b]) swap(a, b);
        sz[b] += sz[a];
        p[a] = b;
    }
}dsu;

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
    ll n, S;
    cin >> n >> S;
    dsu.init(n);
    vector<ar<ll, 3>> edg;
    rep(i, n-1){
        ll a, b, c;
        cin >> a >> b >> c, --a, --b;
        edg.push_back({c, a, b});
    } 
    sort(edg.begin(), edg.end());
    ll ans = 1;
    rep(i, n-1){
        ar<ll, 3> u = edg[i];
        if(dsu.find(u[1]) == dsu.find(u[2])) continue;
        ans *= binpow(S-u[0]+1, dsu.sz[dsu.find(u[1])]*dsu.sz[dsu.find(u[2])]-1);
        ans %= M;
        dsu.unite(u[1], u[2]);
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
