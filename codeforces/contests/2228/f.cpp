// 2228F - Momoyo and the Network
// https://codeforces.com/contest/2228/problem/F
// Accepted: https://codeforces.com/contest/2228/submission/375009636

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;
ll n, k, a[mxN], sum[mxN], tot, cur_W;
int mxlen;
vector<int> adj[mxN], ch[mxN];

void dfs_init(int u, int p) {
    sum[u] = a[u];
    ch[u].clear();
    for(int v : adj[u]){
        if(v != p){
            dfs_init(v, u);
            sum[u] += sum[v];
            ch[u].push_back(v);
        }
    }
    sort(ch[u].begin(), ch[u].end(), [&](int x, int y){
        return sum[x] < sum[y];
    });
}

int dfs_check(int u) {
    int dp_u = -1e9;
    if(sum[u] >= cur_W) dp_u = 0;
    
    vector<pair<ll, int>> vv;
    
    for(int v : ch[u]){
        int dp_v = dfs_check(v);
        if(dp_v >= 0){
            vv.push_back({sum[v], dp_v});
            if(sum[u] - sum[v] >= cur_W){
                dp_u = max(dp_u, dp_v + 1);
            }
            if(tot - sum[v] >= cur_W){
                mxlen = max(mxlen, dp_v + 1);
            }
        }
    }
    
    int m = vv.size();
    if(m >= 2){
        vector<int> pref(m);
        pref[0] = vv[0].second;
        for(int i = 1; i < m; ++i) pref[i] = max(pref[i-1], vv[i].second);
        
        int f = -1;
        for(int j = m-1; j > 0; --j){
            while(f+1 < m && vv[f+1].first + vv[j].first <= tot - cur_W){
                f++;
            }
            int idx = min(f, j - 1);
            if(idx >= 0){
                mxlen = max(mxlen, vv[j].second + pref[idx] + 2);
            }
        }
    }
    return dp_u;
}

bool check(ll W) {
    cur_W = W;
    mxlen = 0;
    dfs_check(1);
    return mxlen >= k;
}

void solve() {
    cin >> n >> k;
    rep(i, n) cin >> a[i+1];
    rep(i, n+1) adj[i].clear();
    rep(i, n-1){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    dfs_init(1, 0);
    tot = sum[1];
    ll l = 1, r = tot/(k + 1), best = -1;
    while(l <= r){
        ll mid = l+(r-l)/2;
        if(check(mid)){
            best = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << best << "\n";
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
