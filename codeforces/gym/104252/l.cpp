// 104252L - Lazy Printing
// https://codeforces.com/gym/104252/problem/L
// Accepted: https://codeforces.com/gym/104252/submission/343060283

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = (int)a; i<(int)b; ++i)
#define invrep(i, b, a) for(int i = (int)b; i>=a; --i)
#define vl vector<ll>
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1e6+5, M = 1e9+7;

struct SA{
    int n; vl counts, rank, rank_, sa, sa_, lcp;
    inline int gr(int i) { return i < n ? rank[i] : 0; }
    void csort(int maxv, int k){
        counts.assign(maxv+1, 0);
        repx(i,0,n) counts[gr(i+k)]++;
        repx(i, 1, maxv+1) counts[i] += counts[i-1];
        invrep(i, n-1, 0) sa_[--counts[gr(sa[i] + k)]] = sa[i];
        sa.swap(sa_);
    }
    void get_sa(vl& s){
        repx(i, 0, n) sa[i] = i;
        sort(sa.begin(), sa.end(), [&s](int i, int j) { return s[i] < s[j]; });
        int r = rank[sa[0]] = 1;
        repx(i, 1, n) rank[sa[i]] = (s[sa[i]] != s[sa[i-1]]) ? ++r : r;
        for(int h = 1; h<n and r < n; h <<= 1){
            csort(r, h); csort(r, 0); r = rank_[sa[0]] = 1;
            repx(i, 1, n){
                if(rank[sa[i]] != rank[sa[i-1]] || gr(sa[i] + h) != gr(sa[i-1]+h)) ++r;
                rank_[sa[i]] = r;
            } rank.swap(rank_);
        }
    }

    void get_lcp(vl& s){
        lcp.assign(n, 0); int k = 0;
        repx(i, 0, n){
            int r = rank[i] -1;
            if(r == n-1) { k = 0; continue; }
            int j = sa[r+1];
            while(i + k < n && j+k < n && s[i+k] == s[j+k]) ++k;
            lcp[r] = k;
            if(k) --k;
        }
    }
    SA(vl& s){
        n = s.size();
        rank.resize(n); rank_.resize(n);
        sa.resize(n); sa_.resize(n);
        get_sa(s); get_lcp(s);
    }
};

struct SparseTable{
    vector<vl> SP;
    SparseTable(vl&A){
        int n = A.size();
        SP.push_back(A);
        ll maxlog = 31 - __builtin_clz(n);
        repx(i, 1, maxlog+1){
            vl aux;
            rep(j, n-(1<<i)+1){
                aux.push_back(min(SP[i-1][j], SP[i-1][j+(1<<(i-1))]));
            }
            SP.push_back(aux);
        }
    }
    ll op(int l, int r){
        ll maxlog = 31 - __builtin_clz(r-l+1);
        return min(SP[maxlog][l], SP[maxlog][r-(1<<maxlog)+1]);
    }
};

void solve(){
    string s;
    int k;
    cin >> s >> k;
    int n = s.size();
    vector<ll> ss(s.size());
    rep(i, s.size()){
        ss[i] = s[i]-'a';
    }
    SA sa(ss);
    vector<int> rev(n);
    for(int i = 0; i<sa.sa.size(); ++i){
        rev[sa.sa[i]] = i;
    }
    SparseTable sp_min(sa.lcp);
    int act = 0;
    int ans = 0;
    while(act < n){
        ans++;
        if(act + k >= n){
            break;
        }
        ll mx = k;
        for(int len = 1; len<=k; ++len){
            int nxt = act+len;
            int left = rev[act];
            int right = rev[nxt];
            if(left > right) swap(left, right);
            mx = max(mx, len + sp_min.op(left, right-1));
        }
        act += mx;
    }
    cout << ans << "\n";
    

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
