// 104869K - Maximum Rating
// https://codeforces.com/gym/104869/problem/K
// Accepted: https://codeforces.com/gym/104869/submission/336935743

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 6e5+5, M = 1e9+7;
ll rev[mxN];

struct SEG{
    ll sum[4*mxN], cnt[4*mxN];
    void init(){
        memset(sum, 0, sizeof(sum));
        memset(cnt, 0, sizeof(cnt));
    }
    void merge(int i){
        sum[i] = sum[2*i] + sum[2*i+1];
        cnt[i] = cnt[2*i] + cnt[2*i+1];
    }
    void upd(int l1, int r1, int l2, int r2, int i, ll val1, ll val2){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            sum[i] += val1;
            cnt[i] += val2;
            return;
        }
        int m2 = (l2+r2)/2;
        upd(l1, r1, l2, m2, 2*i, val1, val2);
        upd(l1, r1, m2+1, r2, 2*i+1, val1, val2);
        merge(i);
    }
    int qry(int l2, int r2, int i, ll val){
        if(l2 == r2){
            return min(cnt[i], val/rev[l2]);
            // if(val >= sum[i]) return cnt[i];
            // else return 0;
        }
        int m2 = (l2+r2)/2;
        if(sum[2*i] <= val){
            return cnt[2*i] + qry(m2+1, r2, 2*i+1, val-sum[2*i]);
        }else{
            return qry(l2, m2, 2*i, val);
        }
    }
    int qry2(){
        return cnt[1];
    }
}seg;

void solve(){
    int n, q;
    cin >> n >> q;
    vector<ll> a(n);
    seg.init();
    ll neg = 0;
    set<ll> values;
    vector<pair<ll, ll>> qrys(q);
    rep(i, n){
        cin >> a[i];
        if(a[i] > 0) values.insert(a[i]);
    }
    rep(_, q){
        ll x, v;
        cin >> x >> v, --x;
        qrys[_] = {x, v};
        if(v > 0) values.insert(v);
    }
    int LIM = 0;
    for(int i = 0; i<mxN; ++i) rev[i] = 1;
    map<ll, int> mp;
    for(ll vvv : values){
        rev[LIM] = vvv;
        mp[vvv] = LIM;
        ++LIM;
    }

    rep(i, n){
        if(a[i] > 0){
            seg.upd(mp[a[i]], mp[a[i]], 0, LIM, 1, a[i], 1);
        }else if(a[i] < 0){
            neg += -a[i];
        }
    }
    rep(_, q){
        ll x = qrys[_].first;
        ll v = qrys[_].second;
        if(a[x] > 0){   
            seg.upd(mp[a[x]], mp[a[x]], 0, LIM, 1, -a[x], -1);
        }else if(a[x] < 0){
            neg -= -a[x];
        }

        a[x] = v;
        if(a[x] > 0){
            seg.upd(mp[a[x]], mp[a[x]], 0, LIM, 1, a[x], 1);
        }else if(a[x] < 0){
            neg += -a[x];
        }

        int left = seg.qry2() - seg.qry(0, LIM, 1, neg);
        int ri = seg.qry2();
        // cout << left << " " << ri << " " << "      DBG\n";
        cout << ri - left + 1 << "\n";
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
