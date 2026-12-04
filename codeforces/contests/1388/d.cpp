// 1388D - Captain Flint and Treasure
// https://codeforces.com/contest/1388/problem/D
// Accepted: https://codeforces.com/contest/1388/submission/308213732

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;
ll n, a[mxN], b[mxN], in[mxN], done[mxN];
vector<int> adj[mxN];
vector<int> pend;
vector<int> order;
void solve(){
    memset(done, 0, sizeof(done));
    memset(in, 0, sizeof(in));
    cin >> n;
    rep(i, n) cin >> a[i];
    rep(i, n){
        cin >> b[i], --b[i];
        if(b[i] == -2){
            b[i] = -1;
            continue;
        }
        adj[i].push_back(b[i]);
        in[b[i]]++;
    }
    queue<int> q;
    for(int i = 0; i<n; ++i){
        if(in[i] == 0) q.push(i);
    }
    ll ans = 0;
    while(q.size()){
        int u = q.front();
        q.pop();
        if(a[u] >= 0){
            order.push_back(u);
            ans += a[u];
            if(b[u] != -1){
                a[b[u]] += a[u];
                in[b[u]]--;
                if(in[b[u]] == 0) q.push(b[u]);
            }
        }else{
            pend.push_back(u);
            ans += a[u];
            if(b[u] != -1){
                in[b[u]]--;
                if(in[b[u]] == 0) q.push(b[u]);
            }
        }
    }
    reverse(pend.begin(), pend.end());

    cout << ans << "\n";
    for(int u : order){
        cout << u+1 << " ";
    }
    for(int u : pend){
        cout << u+1 << " ";
    }
    cout << "\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
