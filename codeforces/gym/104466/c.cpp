// 104466C - Cosmic Commute
// https://codeforces.com/gym/104466/problem/C
// Accepted: https://codeforces.com/gym/104466/submission/224798745

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 
ll dis1[mxN], dis2[mxN], w[mxN], n, m, k;
vector<int> adj[mxN];

void bfs1(int x = 0){
    memset(dis1, 0x3f, sizeof(dis1));
    dis1[x] = 0; 
    queue<int> q; 
    q.push(x);
    while(q.size()){
        int u = q.front();
        q.pop();
        for(auto v : adj[u]){
            if(dis1[v] > dis1[u]+1){
                dis1[v] = dis1[u]+1;
                q.push(v);
            }
        }
    }
}

void bfs2(int x = 0){
    memset(dis2, 0x3f, sizeof(dis2));
    dis2[x] = 0; 
    queue<int> q; 
    q.push(x);
    while(q.size()){
        int u = q.front();
        q.pop();
        for(auto v : adj[u]){
            if(dis2[v] > dis2[u]+1){
                dis2[v] = dis2[u]+1;
                q.push(v);
            }
        }
    }
}

void solve(){
    cin >> n >> m >> k;
    rep(i, k){
        cin >> w[i], --w[i];
    }
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b); 
        adj[b].push_back(a);
    }
    bfs1(0);
    bfs2(n-1);
    pair<ll, ll> ans = {1e9, 1};
    ll sum2 = 0;
    for(int i = 0; i<k; ++i){
        sum2 += dis2[w[i]];
    }
    for(int i = 0; i<k; ++i){
        ll n = dis1[w[i]]*(k-1)+sum2-dis2[w[i]];
        ll d = k-1;
        ll g = __gcd(n, d);
        n /= g;
        d /= g;
        //cout << n << " " << d << "     :      " << ans.first << " " << ans.second << "\n";
        if(ans.first*d > n*ans.second){
            ans = {n, d};
        }
    }
    if(ans.first > dis1[n-1]*ans.second){
        ans = {dis1[n-1], 1};
    }
    cout << ans.first << "/" << ans.second << "\n";
}


int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
