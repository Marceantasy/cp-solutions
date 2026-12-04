// 104427J - Cooperation Game
// https://codeforces.com/gym/104427/problem/J
// Accepted: https://codeforces.com/gym/104427/submission/249967704

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

template <typename T, typename Comparator = less<T>>
using ordered_set = tree<T, null_type, Comparator, rb_tree_tag, tree_order_statistics_node_update>;

const int mxN = 3e5+5, M = 1e9+7;
int n;
vector<int> idx[mxN];

struct SEG{
    ll tree[4*mxN]; 
    void init(){
        memset(tree, 0, sizeof(tree));
    }

    void merge(int i){
        tree[i] = tree[2*i] + tree[2*i+1];
    }
    void upd(int l1, int r1, int l2, int r2, int i, ll val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            tree[i] = val;
            return;
        }
        int m2 = (l2+r2)/2;
        upd(l1, r1, l2, m2, 2*i, val);
        upd(l1, r1, m2+1, r2, 2*i+1, val);
        merge(i);
    }
    ll qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return 0;
        if(l1 <= l2 && r2 <= r1){
            return tree[i];
        }
        int m2 = (l2+r2)/2;
        return qry(l1, r1, l2, m2, 2*i) + qry(l1, r1, m2+1, r2, 2*i+1);
    }
}seg;

void solve(){
    cin >> n;
    rep(i, n) idx[i].clear();
    seg.init();
    rep(i, n){
        int x;
        cin >> x, --x;
        idx[x].push_back(i);
        seg.upd(i, i, 0, n-1, 1, 1);
    }
    vector<ar<ll, 3>> pairs;
    for(int i = 0; i<n; ++i){
        int l = 0, r = idx[i].size()-1;
        while(l<r){
            pairs.push_back({-(idx[i][r] - idx[i][l]), idx[i][l], idx[i][r]});
            l++;
            r--;
        }
    }
    sort(pairs.begin(), pairs.end());
    ll ans = 0;
    rep(i, pairs.size()){
        ar<ll, 3> op = pairs[i];
        ans += seg.qry(op[1], op[2], 0, n-1, 1)-1;
        seg.upd(op[1], op[1], 0, n-1, 1, 0);
        seg.upd(op[2], op[2], 0, n-1, 1, 0);
    }
    cout << ans << "\n";

}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
