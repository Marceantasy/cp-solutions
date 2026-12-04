// 106679H - Traffic Lights
// https://codeforces.com/gym/106679/problem/H
// Accepted: https://codeforces.com/gym/106679/submission/395047068

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+10;
int n, m;
ll a[mxN], b[mxN];

struct DSU{
    int p[mxN], sz[mxN], sm[mxN];
    void init(){
        rep(i, mxN){
            p[i] = i;
            sz[i] = 1;
            sm[i] = b[i];
        }
    }
    int find(int x){
        if(p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a);
        b = find(b);
        if(a == b) return;
        if(sz[a] > sz[b]) swap(a, b);
        sz[b] += sz[a];
        sm[b] += sm[a];
        p[a] = b;
    }
}dsu;

void solve(){
    cin >> n >> m;
    a[0] = a[n+1] = 0;
    rep(i, n){
        cin >> a[i+1];
    }
    memset(b, 0, sizeof(b));
    n += 2;
    for(int i = 1; i<n; ++i){
        b[i] = a[i] ^ a[i-1];
    }
    dsu.init();
    rep(i, m){
        int l, r;
        cin >> l >> r, r++;
        dsu.unite(l, r);
    }
    bool can = true;
    rep(i, n){
        if(b[i] == 1){
            if(dsu.sm[dsu.find(i)] % 2 == 1){
                can = false;
            }
        }
    }
    cout << (can ? "YES\n" : "NO\n");
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
