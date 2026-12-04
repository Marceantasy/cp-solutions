// 106178E - Emergency Rations
// https://codeforces.com/gym/106178/problem/E
// Accepted: https://codeforces.com/gym/106178/submission/350558026

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 3e5+5, M = 998244353;
map<int, int> mp, rev;

struct SEG{
    ll tree[4*mxN], lz[4*mxN];
    void app(int i, int val){
        tree[i] += val;
        lz[i] += val;
    }
    void psh(int i){
        if(lz[i] != 0){
            app(2*i, lz[i]);
            app(2*i+1, lz[i]);
            lz[i] = 0;
        }
    }
    void merge(int i){
        tree[i] = max(tree[2*i], tree[2*i+1]);
    }
    void upd(int l1, int r1, int l2, int r2, int i, int val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            app(i, val);
            return;
        }
        int m2 = (l2+r2)/2;
        psh(i);
        upd(l1, r1, l2, m2, 2*i, val);
        upd(l1, r1, m2+1, r2, 2*i+1, val);
        merge(i);
    }
    ll qry(){
        return tree[1];
    }
}seg;

void solve(){
    int n;
    cin >> n;
    set<int> ss;
    vector<int> a(n);
    rep(i, n){
        cin >> a[i];
        if(a[i] > 0) ss.insert(a[i]);
    }

    int idxx_f = 0;
    for(int v : ss){
        rev[idxx_f] = v;
        mp[v] = idxx_f++;
    }
    int lim = idxx_f;
    rep(i, lim){
        seg.upd(i, i, 0, lim-1, 1, -rev[i]);
    }
    int act = 0;
    rep(i, n){
        if(a[i] > 0){
            act++;
            seg.upd(mp[a[i]], lim-1, 0, lim-1, 1, 1);
        }else{
            act--;
            seg.upd(mp[-a[i]], lim-1, 0, lim-1, 1, -1);
        }
        ll f = max(0LL, seg.qry());
        cout << act - f << " ";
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
