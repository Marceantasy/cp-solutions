// 106679E - Network Editing
// https://codeforces.com/gym/106679/problem/E
// Accepted: https://codeforces.com/gym/106679/submission/395039217

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)
#define vvi vector<vector<int>>
#define vi vector<int>
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define vl vector<long long>


const int mxN = 1e5+5;

template<class T>
class Hungarian{
    T inf = numeric_limits<T>::max() / 2;
    bool maxi, swapped = false;
    vector<vector<T>> cost;
    vector<T> u, v;
    vl p, way;
    int l, r;

public:
    // left/right == partition sizes
    Hungarian(int left, int right, bool maximizing){
        l = left, r = right, maxi = maximizing;
        if (swapped = l > r) swap(l, r);
        cost.assign(l + 1, vector<T>(r + 1, 0));
        u.assign(l + 1, 0); v.assign(r + 1, 0);
        p.assign(r + 1, 0); way.assign(r + 1, 0);
    }
    void add_edge(int l, int r, T w){
        assert(l and r);  // indices start from 1 !!
        if (swapped) swap(l, r);
        cost[l][r] = maxi ? -w : w;
    }
    // execute after all edges were added
    void calculate(){
        repx(i, 1, l + 1){
            vector<bool> used(r+1, false);
            vector<T> minv(r+1, inf);
            int j0 = 0; p[0] = i;
            while (p[j0]){
                int j1, i0 = p[j0]; used[j0] = true;
                T delta = inf;
                repx(j, 1, r + 1) if (not used[j])
                {
                    T cur = cost[i0][j] - u[i0] - v[j];
                    if (cur < minv[j]) minv[j] = cur, way[j] = j0;
                    if(minv[j] < delta) delta = minv[j], j1 = j;
                }
                rep(j, r + 1){
                    if (used[j]) u[p[j]] += delta, v[j] -= delta;
                    else minv[j] -= delta;
                }
                j0 = j1;
            }
            while (j0) p[j0] = p[way[j0]], j0 = way[j0];
        }
    }

    // execute after executing calculate()
    T answer() { return maxi ? v[0] : -v[0]; }
    bool are_matched(int l, int r){
        if (swapped) swap(l, r);
        return p[r] == l;
    }
};


int cost(pair<int, int> x, pair<int, int> y){
    return 2 - (((x.first == y.first) || (x.first == y.second)) + ((x.second == y.first) || (x.second == y.second)));   
}

void solve(){
    int n, m1, m2;
    cin >> n >> m1 >> m2;
    vector<pair<int, int>> a(m1), b(m2);
    rep(i, m1) cin >> a[i].first >> a[i].second;
    rep(i, m2) cin >> b[i].first >> b[i].second;
    if(m1 != m2){
        cout << "-1\n";
        return;
    }
    int m = m1;
    Hungarian<int> h(m, m, 0);
    // rep(i, m){
    //     dinic.addEdge(st, i, 1, 0);
    //     dinic.addEdge(m+i, fn, 1, 0);
    // }
    rep(i, m){
        rep(j, m){
            h.add_edge(i+1, j+1, cost(a[i], b[j]));
        }
    }
    h.calculate();
    cout << h.answer() << "\n";
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
