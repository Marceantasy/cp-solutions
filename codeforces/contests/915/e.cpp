// 915E - Physical Education Lessons
// https://codeforces.com/contest/915/problem/E
// Accepted: https://codeforces.com/contest/915/submission/394295937

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

const int mxN = 6e5+5, M = 1e9+7;

void solve(){
    int n, q;
    cin >> n >> q;
    set<ar<int, 2>> st;
    ll cnt = 0;
    rep(i, q){
        int l, r, k;
        cin >> l >> r >> k;
        auto it = st.lower_bound({l, (int)-1e9});
        vector<ar<int, 2>> add;
        while(it != st.end() && (*it)[1] <= r){
            auto [cr, cl] = *it;
            cnt -= cr-cl+1;
            if(cl < l) add.push_back({l-1, cl});
            if(cr > r) add.push_back({cr, r+1});
            it = st.erase(it);
        }
        for(auto &x : add) st.insert(x), cnt += x[0]-x[1]+1;
        if(k == 1) st.insert({r, l}), cnt += r-l+1;
        cout << n-cnt << "\n";
    }
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
