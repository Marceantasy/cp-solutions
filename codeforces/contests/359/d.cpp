// 359D - Pair of Numbers
// https://codeforces.com/contest/359/problem/D
// Accepted: https://codeforces.com/contest/359/submission/318666704

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)
const int mxN = 2e5+5, M = 1e9+7;

struct SparseTableMN{
    vector<vl >SP;
    SparseTableMN(vl&A){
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
    // ll find(int l, int r, ll m){ // maxi
    //   ll maxlog = 31 - __builtin_clz(r-l+1);
    //   for(int i = maxlog; i >= 0; i--){
    //     if(l + (1<<i) <= r && SP[i][l] < m){
    //       l += (1<<i);
    //     }
    //   }
    //   return l;
    // }
};

struct SparseTableGCD{
    vector<vl >SP;
    SparseTableGCD(vl&A){
        int n = A.size();
        SP.push_back(A);
        ll maxlog = 31 - __builtin_clz(n);
        repx(i, 1 ,maxlog+1){
	    vl aux;
	    rep(j, n-(1<<i)+1){
                aux.push_back(__gcd(SP[i-1][j],SP[i-1][j+(1<<(i-1))]));
            }
            SP.push_back(aux);
        }
    }
    ll op(int l, int r){
        ll maxlog = 31 - __builtin_clz(r-l+1);
        return __gcd(SP[maxlog][l],SP[maxlog][r-(1<<maxlog)+1]);
    }
    // ll find(int l, int r, ll m){ // maxi
    //   ll maxlog = 31 - __builtin_clz(r-l+1);
    //   for(int i = maxlog; i >= 0; i--){
    //     if(l + (1<<i) <= r && SP[i][l] < m){
    //       l += (1<<i);
    //     }
    //   }
    //   return l;
    // }
};

void solve(){ 
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    SparseTableMN spmn(a);
    SparseTableGCD spgcd(a);
    int l = 0, r = n-1;
    while(l != r){
        int m = (l+r+1)/2;
        bool ok = false;
        for(int i = 0; i+m<n; ++i){
            if(spmn.op(i, i+m) == spgcd.op(i, i+m)) ok = true;
        }


        if(ok) l = m;
        else r = m-1;
    }
    vector<int> ans;
    for(int i = 0; i+l<n; ++i){
        if(spmn.op(i, i+l) == spgcd.op(i, i+l)) ans.push_back(i);
    }
    cout << ans.size() << " " << l << "\n";
    for(auto val : ans){
        cout << val+1 << " ";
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
