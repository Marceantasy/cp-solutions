// 1919F1 - Wine Factory (Easy Version)
// https://codeforces.com/contest/1919/problem/F1
// Accepted: https://codeforces.com/contest/1919/submission/240577734

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e5+5, M = 1e9+7;
 
struct SEG{
    ll suma[4*mxN], sumb[4*mxN], ans[4*mxN];
    void init(){
        memset(suma, 0, sizeof(suma));
        memset(sumb, 0, sizeof(sumb));
        memset(ans, 0, sizeof(ans));
    }
    void merge(int i){
        ans[i] = ans[2*i]+ans[2*i+1]+min(suma[2*i], sumb[2*i+1]);
        suma[i] = max(0LL, max(0LL, suma[2*i]-sumb[2*i+1])+suma[2*i+1]);
        sumb[i] = max(0LL, sumb[2*i]+max(0LL, sumb[2*i+1]-suma[2*i])); // quizas poner - suma[2*i-1];
    }
    void upd(int l1, int r1, int l2, int r2, int i, ll vala, ll valb){
        if(l2 > r1 || r2 < l1) return; 
        if(l1 <= l2 && r2 <= r1){
            suma[i] = max(0LL, vala-valb);
            sumb[i] = max(0LL, valb-vala);
            ans[i] = min(vala, valb);
            return; 
        }
        int m2 = (l2+r2)/2; 
        upd(l1, r1, l2, m2, 2*i, vala, valb); 
        upd(l1, r1, m2+1, r2, 2*i+1, vala, valb);
        merge(i); 
    }
}seg;

void solve(){ 
    seg.init();
    int n, q;
    cin >> n >> q;
    vector<ll> a(n), b(n), c(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
    rep(i, n-1) cin >> c[i]; 
    rep(i, n) seg.upd(i, i, 0, n-1, 1, a[i], b[i]);
    while(q--){
        int p;
        ll x, y, z;
        cin >> p >> x >> y >> z, --p;
        seg.upd(p, p, 0, n-1, 1, x, y);
        cout << seg.ans[1] << "\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    while(t--){
        solve(); 
    }
}
