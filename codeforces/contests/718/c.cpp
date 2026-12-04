// 718C - Sasha and Array
// https://codeforces.com/contest/718/problem/C
// Accepted: https://codeforces.com/contest/718/submission/395940015

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define mat ar<ar<ll, 2>, 2>

const ll mxN = 1e5+5, M = 1e9+7;
const ll M2 = (ll)M*M;

mat cn(int n, int m){
    return mat{};
}
 
mat mult(mat &a, mat &b){
    mat c = cn(a.size(), b[0].size());
    for(int i=0; i<a.size(); ++i){
        for(int k = 0; k<b.size(); ++k){
            for(int j = 0; j<b[0].size(); ++j){
                c[i][j]+=a[i][k]*b[k][j];
                if(c[i][j]>=M2){
                    c[i][j] -= M2;
                }
            }
        }
    }
    for(int i = 0; i<a.size(); ++i){
        for(int j=0; j<b[0].size(); ++j){
            c[i][j] %= M;
        }
    }
    return c;
}

mat binpow(mat a, ll b){
    mat res = {{{1, 0}, {0, 1}}};
    while(b){
        if(b & 1) res = mult(res, a);
        a = mult(a, a);
        b >>= 1;
    }
    return res;
}

mat step = {{{1, 1}, {1, 0}}};

struct SEG{
    mat tree[4*mxN], lz[4*mxN];
    bool hz[4*mxN];
    void init(){
        rep(i, 4*mxN){
            tree[i] = {{{0, 1}, {0, 0}}};
        }
        memset(hz, 0, sizeof(hz));
    }
    void merge(int i){
        rep(j, 2){
            tree[i][0][j] = tree[2*i][0][j] + tree[2*i+1][0][j];
            tree[i][0][j] %= M;
        }
    }
    void app(int i, mat &x){
        tree[i] = mult(tree[i], x);
        if(hz[i]) lz[i] = mult(lz[i], x);
        else lz[i] = x, hz[i] = 1;
    }
    void psh(int i){
        if(!hz[i]) return;
        app(2*i, lz[i]);
        app(2*i+1, lz[i]);
        hz[i] = 0;
    }
    void upd(int l1, int r1, int l2, int r2, int i, mat &x){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            app(i, x);
            return;
        }
        int m2 = (l2+r2)/2;
        psh(i);
        upd(l1, r1, l2, m2, 2*i, x);
        upd(l1, r1, m2+1, r2, 2*i+1, x);
        merge(i);
    }
    mat qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return {{{0, 0}, {0, 0}}};
        if(l1 <= l2 && r2 <= r1){
            return tree[i];
        }
        int m2 = (l2+r2)/2;
        psh(i);
        mat f1 = qry(l1, r1, l2, m2, 2*i);
        mat f2 = qry(l1, r1, m2+1, r2, 2*i+1);
        rep(i_, 2){
            rep(j_, 2){
                f1[i_][j_] += f2[i_][j_]; 
                f1[i_][j_] %= M;
            }
        }
        return f1;
    }
}seg;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<ll> a(n);
    seg.init();
    rep(i, n){
        cin >> a[i];
        mat p = binpow(step, a[i]);
        seg.upd(i, i, 0, n-1, 1, p);
    }
    rep(_, m){
        int qt, l, r;
        cin >> qt >> l >> r, --l, --r;
        if(qt == 1){
            ll x;
            cin >> x;
            mat p = binpow(step, x);
            seg.upd(l, r, 0, n-1, 1, p);
        }else{
            cout << seg.qry(l, r, 0, n-1, 1)[0][0] << "\n";
        }
    }
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
