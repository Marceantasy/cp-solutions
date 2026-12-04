// 103081I - Emails
// https://codeforces.com/gym/103081/problem/I
// Accepted: https://codeforces.com/gym/103081/submission/340801975

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

struct DisjointUnionSet {
    int n, components;
    vector<int> parent, size;

    DisjointUnionSet(int n) : n(n) {
        parent.resize(n);
        size.resize(n);
        components= n;

        for(int i = 0; i < n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int Find(int u) {
        if(parent[u] == u) return u;
        return parent[u] = Find(parent[u]);
    }

    int Size(int u) { return size[Find(u)];}

    void Union(int u, int v) {
        u = Find(u);
        v = Find(v);

        if(u ==v) return;

        if(size[u] < size[v]) swap(u, v);

        parent[v] = u;
        size[u] += size[v];
        components--;
    }
};

void solve() {
    int n, m;
    cin >>n >> m;

    vector<vector<int>> graph(n);
    DisjointUnionSet dsu(n);

    while(m--) {
        int u, v;
        cin >> u >> v;
        u--, v--;
        graph[u].push_back(v);
        graph[v].push_back(u);
        dsu.Union(u, v);
    }

    if(dsu.components > 1) {
        cout << "-1\n";
        return;
    }

    const auto bfs = [&](int start) -> pii {
        vector<bool> visited(n);
        queue<int> q;
        q.push(start);
        visited[start] = true;

        vector<int> distances(n, 1e9);

        distances[start] = 0;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            for(int child : graph[node]){
                if(visited[child]) continue;
                visited[child] = true;
                distances[child] = distances[node]+1;
                q.push(child);    
         }
        }

        int best = 0;

        for(int i = 0;i < n; i++)
            if(distances[i] > distances[best])
             best = i;

        return {best, distances[best]};
    };

    auto [end, d] = bfs(0);
    auto [_, distance] = bfs(end);

    int bits = __builtin_popcount(distance);

    int answer = 0;

    while(distance > 0) {
        distance /= 2;
        answer++;
    }


    if(bits > 1) 
        answer++;
        
    cout << answer << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    //cin >> t;

    while(t--)
        solve();
}
