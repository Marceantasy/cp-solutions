// 339D - Xenia and Bit Operations
// https://codeforces.com/contest/339/problem/D
// Accepted: https://codeforces.com/contest/339/submission/219480797

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = (1<<17)-1, M = 1e9+7; 

struct SEG{
    ll o[4*mxN], xo[4*mxN];
    void init(){
        memset(o, 0, sizeof(o));
        memset(xo, 0, sizeof(xo));
    } 

    void merge(int i){
        o[i] = xo[2*i]|xo[2*i+1];
        xo[i] = o[2*i]^o[2*i+1];
    }
    void upd(int l1, int r1, int l2, int r2, int i, int val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            o[i] = xo[i] = val;
            return;
        }
        int m2 = (l2+r2)/2;
        upd(l1, r1, l2, m2, 2*i, val);
        upd(l1, r1, m2+1, r2, 2*i+1, val);
        merge(i);
    }
}seg;

void solve(){
    seg.init();
    int n, q;
    cin >> n >> q;
    rep(i, 1<<n){
        int x;
        cin >> x;
        seg.upd(i, i, 0, (1<<n)-1, 1, x);
    }
    while(q--){
        int i, x;
        cin >> i >> x, --i; 
        seg.upd(i, i, 0, (1<<n)-1, 1, x);
        //cout << seg.xo[1] << '\n';
        cout << (n&1 ? seg.o[1] : seg.xo[1]) << "\n";
    }
}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
