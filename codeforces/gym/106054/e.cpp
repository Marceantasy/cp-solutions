// 106054E - Execution
// https://codeforces.com/gym/106054/problem/E
// Accepted: https://codeforces.com/gym/106054/submission/337057626

#pragma once("Ofast");
#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for(int i = 0; i < n; i++)
const int mxN = 2e5+5;
vector<int> adj[mxN];
ll depth[mxN], a[mxN];
set<pair<ll, ll>> s[mxN];
pair<ll, ll> ans = {-1, -1};

void dfs(int u = 0, int p = -1, int d = 0){
    if(u != 0){
        s[u].insert({d, a[u]});
        if(a[u] >= ans.first){
            ans = {a[u], 1};
        }
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d + 1);
        if(s[u].size() < s[v].size()) swap(s[u], s[v]);   
    }

    if(u != 0){
        for(int v : adj[u]){
            if(v == p) continue;
            for(pair<ll, ll> val : s[v]){ // val = {distance, value at distance}
                auto it = s[u].lower_bound({val.first, 0});
                if(it == s[u].end() || (*it).first != val.first){
                    s[u].insert(val);
                    if(val.second > ans.first){
                        ans = {val.second, val.first - d + 1};
                    }else if(val.second == ans.first){
                        ans.second = min(ans.second, val.first - d + 1);
                    }
                }else{
                    pair<ll, ll> f = *it;
                    s[u].erase(it);
                    s[u].insert({f.first, f.second + val.second});
                    if(f.second + val.second > ans.first){
                        ans = {f.second + val.second, f.first - d + 1};
                    }else if(f.second + val.second == ans.first){
                        ans.second = min(ans.second, f.first - d + 1);
                    }
                }
            }
        }
        // for(pair<ll, ll> val : s[u]){
        //     if(val.second > ans.first){
        //         ans = {val.second, val.first - d + 1};
        //     }else if(val.second == ans.first){
        //         ans.second = min(ans.second, val.first - d + 1);
        //     }
        // }
    }


}

void solve() {
    int n;
    cin >> n;
    for(int i = 1; i < n; i++) cin >> a[i];
    
    for(int i = 0; i < n-1; i++) {
        int u, v;
        cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // const function<void(int, int)> dfs = [&](int node, int parent) {
    //     for(int child: graph[node]) {
    //         if(child == parent) continue;
    //         depth[child] = depth[node] + 1;
    //         sums[depth[child]] += values[child];
    //         dfs(child, node);
    //     }
    // };

    dfs(0, -1);
    cout << ans.first << " " << ans.second << "\n";
    // ll maxSum = *max_element(sums.begin(), sums.end());

    // for(int i = 0; i < n; i++)
    //     if(sums[i] == maxSum) {
    //         cout << maxSum << " "<< i << "\n";
    //         return;
    //     }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
