// 2149G - Buratsuta 3
// https://codeforces.com/contest/2149/problem/G
// Accepted: https://codeforces.com/contest/2149/submission/340664915

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    set<int> vals;
    rep(i, n){
        cin >> a[i];
        vals.insert(a[i]);
    }
    int cnt_idx = 0;
    map<int, int> mp, rev;
    for(int val : vals){
        rev[cnt_idx] = val;
        mp[val] = cnt_idx++;
    }
    rep(i, n){
        a[i] = mp[a[i]];
    }
    vector<vector<int>> v(cnt_idx, vector<int>());
    rep(i, n){
        v[a[i]].push_back(i);
    }
    while(q--){
        int l, r;
        cin >> l >> r, --l, --r;
        set<int> ans;
        int X = (r-l+1)/3;
        rep(_, 80){
            int idx = (rng() % (r-l+1)) + l;
            int idx_v = a[idx];
            ll cnt = upper_bound(v[idx_v].begin(), v[idx_v].end(), r) - lower_bound(v[idx_v].begin(), v[idx_v].end(), l);
            if(cnt > X) ans.insert(rev[idx_v]); 
        }
        if(ans.size() == 0){
            cout << "-1\n";
        }else{
            for(int val : ans){
                cout << val << " ";
            }
            cout << "\n";
        }
        
    }
}  
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
 
    cin >> t;
    while(t--){
        solve();
    }
}
