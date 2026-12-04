// 106054M - March and Conquer
// https://codeforces.com/gym/106054/problem/M
// Accepted: https://codeforces.com/gym/106054/submission/341550166

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e3+5, M = 998244353;
int n, m, k, dis[mxN];
vector<int> adj[mxN];
vector<vector<vector<ll>>> dp;
int min_days;

ll calc(int u, int tim, int day) {
    if(day == 0) {
        if(u == 0 && tim == 0) return 1;
        return 0;
    }
    if(dp[u][tim][day] != -1) return dp[u][tim][day];

    dp[u][tim][day] = 0;

    if(tim == 0){
        for(int prev_tim = 0; prev_tim<=k; ++prev_tim) {
            dp[u][0][day] += calc(u, prev_tim, day-1);
            dp[u][0][day] %= M;
        }
    }else{
        for(int v : adj[u]){
            dp[u][tim][day] += calc(v, tim-1, day);
            dp[u][tim][day] %= M;
        }
    }

    return dp[u][tim][day];
}

void solve(){
    cin >> n >> m >> k;
    rep(i, m){
        int x, y;
        cin >> x >> y;
        --x; --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    memset(dis, 0x3f, sizeof(dis));
    dis[0] = 0;
    queue<int> q;
    q.push(0);
    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if(dis[v] > dis[u] + 1){
                dis[v] = dis[u] + 1;
                q.push(v);
            }
        }
    }

    int distance = dis[1];
    if(distance > 3000){
        cout << 0 << "\n";
        return;
    }

    min_days = (distance+k-1)/k;
    dp.assign(n, vector<vector<ll>>(k+1, vector<ll>(min_days+1, -1)));

    ll ans = 0;
    for(int tim = 1; tim <= k; ++tim){
        ans += calc(1, tim, min_days);
        ans %= M;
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
 
    // cin >> T;
    while(T--){
        solve();
    }
}
