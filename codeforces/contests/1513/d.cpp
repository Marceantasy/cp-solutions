// 1513D - GCD and MST
// https://codeforces.com/contest/1513/problem/D
// Accepted: https://codeforces.com/contest/1513/submission/310283232

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
ll n, p, a[mxN];

struct DSU{
    int p[mxN], sz[mxN], comp;
    void init(){
        comp = n;
        for(int i = 0; i<n; ++i){
            p[i] = i;
            sz[i] = 1;
        }
    }
    int find(int x){
        if(x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a); b = find(b);
        if(a != b){
            comp--;
            if(sz[a] > sz[b]) swap(a, b);
            sz[b] += sz[a];
            p[a] = b;
        }
    }
    
}dsu;

void solve(){
    cin >> n >> p;
    dsu.init();
    
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    rep(i, n){
        cin >> a[i];
        pq.push({a[i], i});
    }
    ll ans = 0;
    
    while(pq.size() && pq.top().first < p){
        ll g = pq.top().first;;
        int idx = pq.top().second;
        pq.pop();
        for(int i = idx+1; i<n; ++i){
            if(__gcd(g, a[i]) != g || dsu.find(idx) == dsu.find(i)) break;
            dsu.unite(idx, i);
            ans += g;
        }
        for(int i = idx-1; i>=0; --i){
            if(__gcd(g, a[i]) != g || dsu.find(idx) == dsu.find(i)) break;
            dsu.unite(idx, i);
            ans += g;
        }
    }
    ans += p*dsu.comp - p;
    cout << ans << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
