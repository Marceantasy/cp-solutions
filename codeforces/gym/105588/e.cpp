// 105588E - Extracting Weights
// https://codeforces.com/gym/105588/problem/E
// Accepted: https://codeforces.com/gym/105588/submission/353252576

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double

const int mxN = 255;

struct path{
    int l, r;
    bitset<255> v;
};

vector<int> adj[mxN], act_path;
vector<path> paths;
int n, k, start;

void dfs(int u, int p = -1, int d = 0){
    act_path.push_back(u);
    if(d == k){
        if(start < u){
            bitset<255> x;
            rep(i, k+1) x[act_path[i]] = 1;
            x[0] = 0; // w1 (idx 0) es 0
            paths.push_back({start, u, x});
        }
        act_path.pop_back();
        return;
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d+1);
    }
    act_path.pop_back();
}

bitset<255> tmp_base[255];

bool is_independent(bitset<255> b) {
    for(int i = n; i >= 1; --i) {
        if(!b[i]) continue;
        if(tmp_base[i].none()) {
            tmp_base[i] = b;
            return true;
        }
        b ^= tmp_base[i];
    }
    return false;
}

void solve(){
    cin >> n >> k;
    rep(i, n) adj[i].clear();
    paths.clear();
    
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i = 0; i<n; ++i){
        start = i;
        dfs(i);
    }

    rep(i, 255) tmp_base[i].reset();
    vector<path> qs;
    
    for(auto& p : paths){
        if(is_independent(p.v)){
            qs.push_back(p);
            if(qs.size() == n-1) break;
        }
    }

    if(qs.size() == n-1){
        cout << "YES\n";
        cout << "? " << qs.size() << " ";
        rep(i, qs.size()){
            cout << qs[i].l+1 << " " << qs[i].r+1;
            if(i == qs.size()-1) cout << endl;
            else cout << " ";
        }

        vector<ll> res(n-1);
        rep(i, n-1) cin >> res[i];

        vector<bitset<255>> mat(n-1);
        vector<ll> rhs = res;
        
        rep(i, n-1) mat[i] = qs[i].v;

        int piv = 0;
        // Eliminar hacia abajo
        for(int col = 1; col < n && piv < n-1; ++col){
            int sel = -1;
            for(int row = piv; row < n-1; ++row){
                if(mat[row][col]){
                    sel = row;
                    break;
                }
            }
            if(sel == -1) continue;

            swap(mat[piv], mat[sel]);
            swap(rhs[piv], rhs[sel]);

            for(int row = 0; row < n-1; ++row){
                if(row != piv && mat[row][col]){
                    mat[row] ^= mat[piv];
                    rhs[row] ^= rhs[piv];
                }
            }
            piv++;
        }

        vector<ll> w(n+1, 0);
        rep(i, n-1){
            for(int j = 1; j < n; ++j){
                if(mat[i][j]){
                    w[j] = rhs[i];
                    break;
                }
            }
        }

        cout << "! ";
        for(int x = 1; x < n; ++x){
            cout << w[x];
            if(x == n-1) cout << endl;
            else cout << " ";
        }
    }else{
        cout << "NO\n";
    }
}

signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
