// 1878E - Iva & Pav
// https://codeforces.com/contest/1878/problem/E
// Accepted: https://codeforces.com/contest/1878/submission/225346019

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define repx(i, a, n) for(int i = a; i<(int)n; ++i)
const int mxN = 2e5+5, M = 998244353; 

struct SparseTable{
    vector<vl >SP;
    SparseTable(vl&A){
        int n = A.size();
        SP.push_back(A);
        ll maxlog = 31 - __builtin_clz(n);
        repx(i, 1 ,maxlog+1){
            vl aux;
            rep(j, n-(1<<i)+1){
                aux.push_back(SP[i-1][j] & SP[i-1][j+(1<<(i-1))]);
            }
            SP.push_back(aux);
        }
    }
    ll op(int l, int r){
        ll maxlog = 31 - __builtin_clz(r-l+1);
        return SP[maxlog][l] & SP[maxlog][r-(1<<maxlog)+1];
    }
    ll find(int l, int r, ll m){ // maxi
      ll maxlog = 31 - __builtin_clz(r-l+1);
      for(int i = maxlog; i >= 0; i--){
        if(l + (1<<i) <= r && SP[i][l] < m){
          l += (1<<i);
        }
      }
      return l;
    }
};

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    SparseTable sp(a);
    int q;
    cin >> q;
    while(q--){
        ll fl, k;
        cin >> fl >> k;
        if(a[fl-1] < k){
            cout << "-1 ";
            continue;
        }
        int l = fl-1, r = n-1;
        while(l<r){
            int m = (l+r+1)/2;
            //cout << " op: " << l << " " << r << " " << sp.op(l, m) << "\n";
            if(sp.op(fl-1, m)>=k){
                l = m;
            }else{
                r = m-1;
            }
        }
        cout << l+1 << " ";
    }
    cout << "\n";

}


int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
