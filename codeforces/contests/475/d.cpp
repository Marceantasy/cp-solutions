// 475D - CGCDSSQ
// https://codeforces.com/contest/475/problem/D
// Accepted: https://codeforces.com/contest/475/submission/318553420

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){  
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    map<ll, ll> cur, prev, ans;
    rep(i, n){
        cur.clear();
        for(auto it : prev){
            cur[__gcd(it.first, a[i])] += it.second;
        }
        cur[a[i]]++;
        for(auto it : cur){
            ans[it.first] += it.second;
        }
        prev = cur;
    }
    int q;
    cin >> q;
    while(q--){
        ll x;
        cin >> x;
        cout << ans[x] << "\n";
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
