// 106679I - Inside the Guinea Pig Playpen
// https://codeforces.com/gym/106679/problem/I
// Accepted: https://codeforces.com/gym/106679/submission/395045312

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5;
vector<int> adj[mxN];
int state[mxN];
bool vis[mxN];
ll arrives[mxN], leave[mxN], amount[mxN], k[mxN], p[mxN];

map<ll, int> mp;

void dfs(int u){
    vis[u] = 1;
    state[u] = 0;
    for(int v : adj[u]){
        if(!vis[v]) dfs(v);
        if(state[v] == 1){
            state[u] = 1;
            arrives[u] = arrives[v];
            leave[u] = leave[v];
        }
    }
}

void solve(){
    ll F;
    int n; 
    cin >> F >> n;
    rep(i, n){
        cin >> k[i] >> p[i];
        mp[k[i]] = i;
    }
    
    memset(state, -1, sizeof(state));
    memset(vis, 0, sizeof(vis));
    
    rep(i, n){
        char qt;
        cin >> qt;
        amount[i] = p[i];
        if(qt == 'D'){
            state[i] = 0;
            vis[i] = 1;
        }else if(qt == 'A'){
            ll a, t;
            cin >> a >> t;
            state[i] = 1;
            vis[i] = 1;
            arrives[i] = a;
            leave[i] = a + t;
        }else{
            ll x;
            cin >> x;
            if(mp.count(x)){
                adj[i].push_back(mp[x]);
            }else{
                state[i] = 0;
                vis[i] = 1;
            }
        }
    }

    rep(i, n){
        if(!vis[i]){
            dfs(i);
        }
    }

    vector<ar<ll, 3>> events;
    rep(i, n){
        if(state[i] == 1){
            events.push_back({arrives[i], 1, amount[i]});
            events.push_back({leave[i], 0, -amount[i]});           
        }
    }
    
    ll ans = 0, cnt = 0;
    sort(events.begin(), events.end());
    for(ar<ll, 3> ev : events){
        cnt += ev[2];
        ans = max(ans, cnt);
    }
 
    cout << ans << "\n";
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
