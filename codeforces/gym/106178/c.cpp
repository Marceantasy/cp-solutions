// 106178C - Clean Streets
// https://codeforces.com/gym/106178/problem/C
// Accepted: https://codeforces.com/gym/106178/submission/350564045

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

const int mxN = 2e5+5, M = 998244353;

struct SEG {
    ll cnt[4*mxN], val[4*mxN];
    void init(){
        memset(cnt, 0, sizeof(cnt));
        memset(val, 0, sizeof(val));
    }
    void upd(int l, int r, int i, int idx, ll c, ll h){
        if(l == r) {
            cnt[i] += c;
            val[i] += c * h;
            return;
        }
        int m = (l+r)/2;
        if(idx <= m) upd(l, m, 2*i, idx, c, h);
        else upd(m+1, r, 2*i+1, idx, c, h);
        cnt[i] = cnt[2*i] + cnt[2*i+1];
        val[i] = val[2*i] + val[2*i+1];
    }
    ll qry(int l, int r, int i, ll k){
        if(cnt[i] < k) return -1;
        if(l == r) return k * l;
        int m = (l+r)/2;
        if(cnt[2*i] >= k) return qry(l, m, 2*i, k);
        return val[2*i] + qry(m+1, r, 2*i+1, k - cnt[2*i]);
    }
} seg;

struct RNG{
    ll h, l, u, cap;
    bool operator<(const RNG& o) const{
        return l * o.h < o.l * h;
    }
};

struct Node{
    ll h, u, cap;
    bool operator<(const Node& o) const{
        return u * o.h > o.u * h; 
    }
};

void solve() {
    ll n, s, k; 
    cin >> n >> s >> k;

    vector<RNG> a;
    rep(i, n) {
        int h, l, u;
        cin >> h >> l >> u;
        ll cap = k / h;
        if(cap > 0) a.push_back({h, l, u, cap});
    }
    sort(a.begin(), a.end());

    priority_queue<Node> pq;
    pair<ll, ll> ans = {-1, -1};

    int ptr = 0;
    int m = a.size();
    seg.init();

    while(ptr < m || !pq.empty()){
        ll cur_num, cur_den;
        
        if(pq.empty()){
            cur_num = a[ptr].l;
            cur_den = a[ptr].h;
        }else if(ptr < m){
            if(a[ptr].l * pq.top().h <= (ll)pq.top().u * a[ptr].h){
                cur_num = a[ptr].l;
                cur_den = a[ptr].h;
            }else{
                cur_num = pq.top().u;
                cur_den = pq.top().h; 
            }
        }else{
            cur_num = pq.top().u;
            cur_den = pq.top().h;
        }

        while(ptr < m && a[ptr].l*cur_den == cur_num*a[ptr].h){
            seg.upd(1, mxN, 1, a[ptr].h, a[ptr].cap, a[ptr].h);
            pq.push({a[ptr].h, a[ptr].u, a[ptr].cap});
            ptr++;
        }

        while(!pq.empty() && (ll)pq.top().u * cur_den < (ll)cur_num * pq.top().h){
            auto top = pq.top(); 
            pq.pop();
            seg.upd(1, mxN, 1, top.h, -top.cap, top.h);
        }

        if(seg.cnt[1] >= s){
            ll cost = seg.qry(1, mxN, 1, s);
            ll num = cost * cur_num;
            ll den = cur_den;
            if(ans.first == -1 || (__int128)num*ans.second < (__int128)ans.first*den){
                ans = {num, den};
            }
        }
        
        if(ptr == m && pq.empty()) break;
        if(!pq.empty() && (ptr == m || pq.top().u*a[ptr].h < a[ptr].l*pq.top().h)){
             auto top = pq.top();
             if(top.u * cur_den == cur_num * top.h){
                 pq.pop();
                 seg.upd(1, mxN, 1, top.h, -top.cap, top.h);
             }
        }
    }

    if(ans.first != -1){
        ll g = __gcd(ans.first, ans.second);
        ans.first /= g;
        ans.second /= g;
        cout << ans.first << " " << ans.second << "\n";
    }else{
        cout << "*\n";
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
