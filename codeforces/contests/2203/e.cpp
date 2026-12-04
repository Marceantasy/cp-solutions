// 2203E - Probabilistic Card Game
// https://codeforces.com/contest/2203/problem/E
// Accepted: https://codeforces.com/contest/2203/submission/364368421

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;
ll n, a[mxN], val[mxN];

struct SEG{
    ll tree[4*mxN];
    void init(){
        memset(tree, 0, sizeof(tree));
    }
    void merge(int i){
        tree[i] = tree[2*i]+tree[2*i+1]; 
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
    int get_kth(int k, int l2, int r2, int i) {
        while(l2 < r2){
            int m2 = (l2 + r2) / 2;
            if(tree[2*i] >= k){
                r2 = m2;
                i = 2*i;
            }else{
                k -= tree[2*i];
                l2 = m2+1;
                i = 2*i+1;
            }
        }
        return l2;
    }
}seg1, seg2;

ll binpow(ll a, ll b, ll MM){
    ll res = 1;
    while(b){
        if(b & 1) res = res*a%MM;
        a = a*a%MM;
        b >>= 1;
    }
    return res;
}

ll left_cost(int k){
    int idx = seg1.get_kth(k, 0, n-1, 1);
    ll x = val[idx];
    ll pref = seg2.qry(0, idx-1, 0, n-1, 1);
    return x*(k-1) - pref;
}

ll right_cost(ll k, ll sz){
    int idx = seg1.get_kth(k, 0, n-1, 1);
    ll x = val[idx];
    ll tot = seg2.tree[1];
    ll pref = seg2.qry(0, idx, 0, n-1, 1);
    return (tot-pref) - x*(sz-k);
}

ll cost(int k, ll sz){
    if(k == 1) return right_cost(2, sz);
    else if(k == sz) return left_cost(sz-1);
    return max(left_cost(k-1), right_cost(k+1, sz));
}

void solve(){
    cin >> n;
    rep(i, n){
        cin >> a[i];
        val[i] = a[i];
    }
    sort(val, val+n);
    seg1.init();
    seg2.init();

    rep(i, n){
        int idx = lower_bound(val, val+n, a[i])-val;
        seg1.upd(idx, idx, 0, n-1, 1, 1);
        seg2.upd(idx, idx, 0, n-1, 1, a[i]);
        if(i >= 2){
            int le = 1, ri = i+1, idx_c = 1;
            while(le <= ri){
                int mid = (le+ri)/2;
                ll cost1 = (mid == 1 ? -1 : left_cost(mid-1));
                ll cost2 = (mid == i+1 ? -1 : right_cost(mid+1, i+1));
                if(cost1 <= cost2){
                    idx_c = mid;
                    le = mid+1;
                }else{
                    ri = mid-1;
                }
            }
            ll ans = cost(idx_c, i+1);
            if(idx_c < i+1){
                ans = min(ans, cost(idx_c+1, i+1));
            }
            ans %= M;
            ans *= binpow(i-1, M-2, M);
            ans %= M;
            cout << ans << "\n";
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
    while (T--){
        solve();
    }
}
