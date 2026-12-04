// 105633I - Greatest of the Greatest Common Divisors
// https://codeforces.com/gym/105633/problem/I
// Accepted: https://codeforces.com/gym/105633/submission/364224762

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 998244353;
int n, q, a[mxN], ans[mxN], lst[mxN];
vector<pair<int, int>> qrys[mxN];

struct SEG{
    ll tree[4*mxN];
    void init(){
        memset(tree, 0, sizeof(tree));
    }
    void merge(int i){
        tree[i] = max(tree[2*i], tree[2*i+1]); 
    }
    void upd(int p, int l, int r, int i, ll val){
        if(l == r){
            tree[i] = max(tree[i], val);
            return; 
        }
        int m = (l+r)/2; 
        if(p <= m) upd(p, l, m, 2*i, val); 
        else upd(p, m+1, r, 2*i+1, val);
        merge(i); 
    }
    ll qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return 0; 
        if(l1 <= l2 && r2 <= r1){
            return tree[i];
        }
        int m2 = (l2+r2)/2; 
        return max(qry(l1, r1, l2, m2, 2*i), qry(l1, r1, m2+1, r2, 2*i+1));
    }
}seg;

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    cin >> q;
    rep(i, q){
        int l, r;
        cin >> l >> r, --l, --r;
        qrys[l].push_back({r, i});
    }
    seg.init();
    memset(lst, -1, sizeof(lst));
    for(int i = n-1; i>=0; --i){
        for(int d = 1; d*d<=a[i]; ++d){
            if(a[i]%d == 0){
                if(lst[d] != -1){
                    seg.upd(lst[d], 0, n-1, 1, d);
                }
                lst[d] = i;
                int d2 = a[i]/d;
                if(d != d2){
                    if(lst[d2] != -1){
                        seg.upd(lst[d2], 0, n-1, 1, d2);
                    }
                    lst[d2] = i;
                }
            }
        }
        for(pair<int, int> v : qrys[i]){ // {r, idx}
            ans[v.second] = seg.qry(i, v.first, 0, n-1, 1);
        }
    }
    rep(i, q){
        cout << ans[i] << "\n";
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
    while (T--){
        solve();
    }
}
