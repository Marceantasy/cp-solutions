// 1866D - Digital Wallet
// https://codeforces.com/contest/1866/problem/D
// Accepted: https://codeforces.com/contest/1866/submission/246317848

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5;
pair<int, int> a[mxN*10];
int f[mxN], ff[mxN];

// struct SEG{
//     ll tree[4*mxN];
//     void init(){
//         memset(tree, 0x3f, sizeof(tree));
//     }
//     void merge(int i){
//         tree[i] = min(tree[2*i], tree[2*i+1]);
//     }
//     void upd(int l1, int r1, int l2, int r2, int i, ll val){
//         if(l2 > r1 || r2 < l1) return;
//         if(l1 <= l2 && r2 <= r1){
//             tree[i] = val;
//             return;
//         }
//         int m2 = (l2+r2)/2;
//         upd(l1, r1, l2, m2, 2*i, val);
//         upd(l1, r1, m2+1, r2, 2*i+1, val); 
//         merge(i);
//     }
//     ll qry(int l1, int r1, int l2, int r2, int i){
//         if(l2 > r1 || r2 < l1) return 1e9;
//         if(l1 <= l2 && r2 <= r1){
//             return tree[i];
//         }
//         int m2 = (l2+r2)/2;
//         return min(qry(l1, r1, l2, m2, 2*i), qry(l1, r1, m2+1, r2, 2*i+1));
//     }
// }seg;

void solve(){
    int n, m, k;
    cin >> n >> m >> k;
    rep(i, n){
        rep(j, m){
            cin >> a[j*n + i].first;
            a[j*n + i]= {-a[j*n + i].first, j};
        }
    }
    sort(a, a+n*m);
    ll ans = 0;
    memset(f, -1, sizeof(f));
    iota(ff, ff+m, -1);
    rep(i, n*m){
        int l = max(a[i].second-k+1, 0);
        int r = min(a[i].second, m-k);
        if(r <= ff[l]) continue;
        while(l <= r && f[l] != -1){
            if(r <= f[l]){
                int fff = f[l];
                f[l] = r;
                r = fff;
            }
            l++;
        }
        if(l <= r){
            f[l] = r;
            ans -= a[i].first;
        }
    }
    cout << ans << "\n";
}

int main() {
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
