// 105901J - Dictionary
// https://codeforces.com/gym/105901/problem/J
// Accepted: https://codeforces.com/gym/105901/submission/352594742

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

struct State {int len, link; int next[26]; };
State st[2*mxN]; int sz, last;              // clear next!!
void sa_init(){ last=st[0].len=0; sz=1; st[0].link=-1; memset(st[0].next, -1, sizeof(st[0].next)); }

void sa_extend(char c_char){// total build O(n log alphabet_size)
    int c = c_char - 'a';
    int k = sz++, p; st[k].len = st[last].len + 1;
    memset(st[k].next, -1, sizeof(st[k].next));
    for(p=last; p!=-1 && st[p].next[c] == -1; p=st[p].link)
        st[p].next[c] = k;
    if(p == -1) st[k].link = 0;
    else {
        int q = st[p].next[c];
        if(st[p].len + 1 == st[q].len) st[k].link = q;
        else {
            int w = sz++; st[w].len = st[p].len + 1;
            memcpy(st[w].next, st[q].next, sizeof(st[q].next));
            st[w].link=st[q].link;
            for(; p!=-1 && st[p].next[c]==q; p=st[p].link)
                st[p].next[c] = w;
            st[q].link=st[k].link = w;
        }
    }
    last = k;
} 

vector<int> adj[mxN];
int pos[mxN], up[mxN][20], tin[mxN], tout[mxN], timer = 0;
ll w[mxN], node_w[mxN];

struct SEG {
    ll tree[4*mxN], cnt[4*mxN], tot[4*mxN], part[4*mxN];
    void init(int x){
        rep(i, 4*x){
            tree[i] = cnt[i] = tot[i] = part[i] = 0;
        }
    }
    void merge(int i, int l, int r){
        if(cnt[i]) tree[i] = tot[i];
        else if(l == r) tree[i] = part[i];
        else tree[i] = tree[2*i] + tree[2*i+1];
    }
    void build(int l, int r, int i){
        if(l == r){
            tot[i] = w[l];
            return;
        }
        int m = (l+r) / 2;
        build(l, m, 2*i);
        build(m+1, r, 2*i+1);
        tot[i] = tot[2*i] + tot[2*i+1];
        merge(i, l, r);
    }
    void upd(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            cnt[i]++;
            merge(i,l2, r2);
            return;
        }
        int m2 = (l2+r2) / 2;
        upd(l1, r1, l2, m2, 2*i);
        upd(l1, r1, m2+1, r2, 2*i+1);
        merge(i, l2, r2);
    }
    void upd2(int p, int l, int r, int i, ll val){
        if(l == r){
            part[i] = max(part[i], val);
            if(part[i] > tot[i]) part[i] = tot[i];
            merge(i, l, r);
            return;
        }
        int m = (l+r)/2;
        if(p <= m){
            upd2(p, l, m, 2*i, val);
        }else{ 
            upd2(p, m+1, r, 2*i+1, val);
        }
        merge(i, l, r);
    }
}seg;

void dfs(int u){
    tin[u] = ++timer;
    if(u == 0){
        node_w[u] = 0;
    }else{
        node_w[u] = st[u].len - st[st[u].link].len;
    }
    
    if(st[u].link == -1){
        up[u][0] = 0;
    }else{
        up[u][0] = st[u].link;
    }
    for(int i = 1; i<20; ++i){
        up[u][i] = up[up[u][i-1]][i-1];
    }

    for(int v : adj[u]){
        dfs(v);
    }
    tout[u] = timer;
}

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    sa_init();    
    rep(i, 2*n+5) adj[i].clear();
    timer = 0;
    reverse(s.begin(), s.end());
    rep(i, n){
        sa_extend(s[i]);
        pos[i] = last;
    }
    for(int i = 1; i<sz; ++i){
        adj[st[i].link].push_back(i);
    }
    dfs(0);

    rep(i, sz){
        w[tin[i]] = node_w[i];
    }

    seg.init(timer+2);
    seg.build(1, timer, 1);

    int q;
    cin >> q;
    vector<ll> ans;
    rep(i, q){
        int l, r;
        cin >> l >> r;
        int idx = n-l;
        int len = r-l+1;
        int u = pos[idx];
        for(int i = 19; i>=0; --i){
            if(st[up[u][i]].len >= len){
                u = up[u][i];
            }
        }
        if(tin[u] < tout[u]) seg.upd(tin[u] + 1, tout[u], 1, timer, 1);
        seg.upd2(tin[u], 1, timer, 1, st[u].len - len + 1);
        cout << seg.tree[1] << " ";
    }
    cout << "\n";
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9);
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
