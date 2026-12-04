// 812E - Sagheer and Apple Tree
// https://codeforces.com/contest/812/problem/E
// Accepted: https://codeforces.com/contest/812/submission/360379533

#include<bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size()
#define rep(i, n) for(int i = 0; i < n; i++)
#define repx(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int,  int>;

const int mxN = 1e5+5;
vector<int> adj[mxN];
ll a[mxN], n, xr = 0, cnt1 = 0, cnt2 = 0, color[mxN];
vector<ll> v1;
map<ll, ll> freq;

void dfs(int u = 0){
    bool leaf = true;
    for(int v : adj[u]){
        leaf = false;
        dfs(v);
        color[u] = color[v] ^ 1;
    }
    if(leaf){
        color[u] = 0;
    }
    if(color[u] == 0){
        cnt1++;
        v1.push_back(a[u]);
        xr ^= a[u];
    }else{
        cnt2++;
        if(!freq.count(a[u])) freq[a[u]] = 0;
        freq[a[u]]++;
    }
}

void solve(){
    cnt1 = cnt2 = 0;
    v1.clear();

    cin >> n;
    rep(i, n){
        cin >> a[i];
    }
    rep(i, n-1){
        int x;
        cin >> x, --x;
        adj[x].push_back(i+1);
    }
    dfs();
    ll ans = 0;
    if(xr == 0){
        ans = cnt1*(cnt1-1)/2 + cnt2*(cnt2-1)/2;
        for(ll v : v1){
            ll xrf = xr ^ v;
            if(freq.count(xrf)){
                ans += freq[xrf];
            }
        }
    }else{
        for(ll v : v1){
            ll xrf = xr ^ v;
            if(freq.count(xrf)){
                ans += freq[xrf];
            }
        }
    }

    cout << ans << endl;
}
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
