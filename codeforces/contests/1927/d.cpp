// 1927D - Find the Different Ones!
// https://codeforces.com/contest/1927/problem/D
// Accepted: https://codeforces.com/contest/1927/submission/245137486

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)

const int mxN = 2e6+5, M = 1e9+7;

struct SparseTable1{
    vector<vl >SP;
    SparseTable1(vl&A){
        int n = A.size();
        SP.push_back(A);
        ll maxlog = 31 - __builtin_clz(n);
        repx(i, 1 ,maxlog+1){
	    vl aux;
	    rep(j, n-(1<<i)+1){
                aux.push_back(min(SP[i-1][j],SP[i-1][j+(1<<(i-1))]));
            }
            SP.push_back(aux);
        }
    }
    ll op(int l, int r){
        ll maxlog = 31 - __builtin_clz(r-l+1);
        return min(SP[maxlog][l],SP[maxlog][r-(1<<maxlog)+1]);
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

struct SparseTable2{
    vector<vl >SP;
    SparseTable2(vl&A){
        int n = A.size();
        SP.push_back(A);
        ll maxlog = 31 - __builtin_clz(n);
        repx(i, 1 ,maxlog+1){
	    vl aux;
	    rep(j, n-(1<<i)+1){
                aux.push_back(max(SP[i-1][j],SP[i-1][j+(1<<(i-1))]));
            }
            SP.push_back(aux);
        }
    }
    ll op(int l, int r){
        ll maxlog = 31 - __builtin_clz(r-l+1);
        return max(SP[maxlog][l],SP[maxlog][r-(1<<maxlog)+1]);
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
    map<int, vector<int>> f;
    rep(i,n){
        cin >> a[i];
        f[a[i]].push_back(i);
    }
    SparseTable1 spmn(a);
    SparseTable2 spmx(a);
    int q;
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r, --l , --r;
        ll val1 = spmn.op(l, r), val2 = spmx.op(l, r);
        //cout << "HERE";
        if(val1 != val2){
            cout << (*lower_bound(f[val1].begin(), f[val1].end(), l))+1 << " " << (*lower_bound(f[val2].begin(), f[val2].end(), l))+1 << "\n";
        }else{
            cout << "-1 -1\n";
        }
    }
    cout << "\n";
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
