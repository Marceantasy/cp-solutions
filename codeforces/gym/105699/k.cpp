// 105699K - Knapsack
// https://codeforces.com/gym/105699/problem/K
// Accepted: https://codeforces.com/gym/105699/submission/354508109

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e4+5, M = 1e9+7;
ll n, a[mxN], lc[mxN], rc[mxN], id[mxN];
ar<ll, 3> pm[mxN], s[mxN];
char ans[mxN];

void dfs(int u, ar<ll, 3> m){
    if(lc[u] == -1){
        if(id[u] != -1) ans[id[u]] = "ABC"[m[2]];
        return;
    }
    dfs(lc[u], m);
    ar<ll, 3> nm;
    rep(i, 3) nm[pm[u][i]] = m[i];
    dfs(rc[u], nm);
}

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    while(true){
        rep(i, n) ans[i] = '.';
        shuffle(p.begin(), p.end(), rng);

        int k = n - rng() % 4;
        if(k < 1) k = 1;
        priority_queue<pair<ll, ll>> pq;
        int cur = 0;
        rep(i, k){
            int u = p[i];
            s[cur] = {0, 0, a[u]};
            id[cur] = u;
            lc[cur] = rc[cur] = -1;
            pq.push({a[u], cur});
            cur++;
        }

        while(pq.size() > 1){
            pair<ll, ll> x = pq.top();
            pq.pop();
            pair<ll, ll> y = pq.top();
            pq.pop();
            int f = cur++;
            lc[f] = x.second;
            rc[f] = y.second;
            id[f] = -1;
            
            ll best = -1;
            ar<ll, 3> pp = {0, 1, 2}, bp;
            ar<ll, 3> bs;
            do{
                ar<ll, 3> ns;
                ll mn = 2e18, mx = -2e18;
                rep(j, 3){
                    ns[j] = s[x.second][j] + s[y.second][pp[j]];
                    mn = min(mn, ns[j]);
                    mx = max(mx, ns[j]);
                }
                ll diff = mx-mn;
                if(best == -1 || diff < best){
                    best = diff;
                    bp = pp;
                    bs = ns;
                }
            }while(next_permutation(pp.begin(), pp.end()));
            s[f] = bs;
            pm[f] = bp;
            pq.push({best, f});
        }
        if(pq.top().first == 0){
            dfs(cur-1, {0, 1, 2});
            cout << ans << "\n";
            return;
        }
    }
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
