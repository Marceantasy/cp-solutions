// 106353C - Canal Crossing
// https://codeforces.com/gym/106353/problem/C
// Accepted: https://codeforces.com/gym/106353/submission/397260223

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 2e5+5, M = 998244353;
int n, m, tin[mxN], tout[mxN], tim = -1, sum[mxN];
vector<pair<int, ll>> adj1[mxN];
vector<int> adj2[mxN];

bool contains(int u, int v){
    return tin[u] <= tin[v] && tout[v] <= tout[u];
}

void dfs0(int u = 0, int p = -1){
    tin[u] = ++tim;
    for(pair<int, ll> v : adj1[u]){
        if(v.first == p) continue;
        dfs0(v.first, u);
    }
    tout[u] = tim;
}

void dfs1(int u = 0, int p = -1){
    sum[u] = 0;
    for(pair<int, ll> v : adj1[u]){
        if(v.first == p) continue;
        dfs1(v.first, u);
        sum[u] += sum[v.first];
    }
    int cnt = 0;
    for(int v : adj2[u]){
        if(contains(u, v)) cnt--;
        else cnt++;
    }
    sum[u] += cnt;
}

ll ans = 0;

void dfs2(int u = 0, int p = -1){
    for(pair<int, ll> v : adj1[u]){
        if(v.first == p) continue;
        if(sum[v.first] % 2 == 1) ans += v.second;
        dfs2(v.first, u);
    }
}

void solve(){
    cin >> n;
    rep(i, n-1){
        ll a, b, w;
        cin >> a >> b >> w, --a, --b;
        adj1[a].push_back({b, w});
        adj1[b].push_back({a, w});
    }
    cin >> m;
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj2[a].push_back(b);
        adj2[b].push_back(a);
    }
    dfs0(0);
    dfs1(0);
    dfs2(0);
    cout << ans << "\n";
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
