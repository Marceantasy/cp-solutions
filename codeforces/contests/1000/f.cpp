// 1000F - One Occurrence
// https://codeforces.com/contest/1000/problem/F
// Accepted: https://codeforces.com/contest/1000/submission/395935668

#include <queue>
#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
 
const int mxN = 5e5+5, M = 1e9+7;
int n, q, a[mxN], lst[mxN];

struct SEG{
    int tree[4*mxN], id[4*mxN];
    void init(){
        memset(tree, 0x3f, sizeof(tree));
        memset(id, -1, sizeof(id));
    }
    void merge(int i){
        if(tree[2*i] <= tree[2*i+1]){
            tree[i] = tree[2*i];
            id[i] = id[2*i];
        }else{
            tree[i] = tree[2*i+1];
            id[i] = id[2*i+1];
        }
    }
    void upd(int p, int l2, int r2, int i, int val){
        if(l2 == r2){
            tree[i] = val;
            id[i] = p;
            return;
        }
        int m2 = (l2+r2)/2;
        if(p <= m2) upd(p, l2, m2, 2*i, val);
        else upd(p, m2+1, r2, 2*i+1, val);
        merge(i);
    }
    ar<int, 2> qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return {(int)1e9, -1};
        if(l1 <= l2 && r2 <= r1){
            return {tree[i], id[i]};
        }
        int m2 = (l2+r2)/2;
        ar<int, 2> x = qry(l1, r1, l2, m2, 2*i);
        ar<int, 2> y = qry(l1, r1, m2+1, r2, 2*i+1);
        return (x[0] <= y[0] ? x : y);
    }
}seg;

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    cin >> q;
    vector<ar<int, 3>> qrys(q);
    rep(i, q){
        cin >> qrys[i][0] >> qrys[i][1], --qrys[i][0], --qrys[i][1];
        qrys[i][2] = i;
    }
    sort(qrys.begin(), qrys.end(), [&](ar<int, 3> &x, ar<int, 3> &y){
        return x[1] < y[1];
    });

    seg.init();
    memset(lst, -1, sizeof(lst));
    int idx = 0;
    vector<int> ans(q);
    rep(i, n){
        if(lst[a[i]] != -1){
            seg.upd(lst[a[i]], 0, n-1, 1, (int)1e9);
        }
        seg.upd(i, 0, n-1, 1, lst[a[i]]);
        lst[a[i]] = i;
        while(idx < q && qrys[idx][1] == i){
            ar<int, 2> act = seg.qry(qrys[idx][0], i, 0, n-1, 1);
            if(act[0] < qrys[idx][0]){
                ans[qrys[idx][2]] = a[act[1]];
            }else{
                ans[qrys[idx][2]] = 0;
            }
            idx++;
        }
    }
    rep(i, q){
        cout << ans[i] << "\n";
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
