// 2161C - Loyalty
// https://codeforces.com/contest/2161/problem/C
// Accepted: https://codeforces.com/contest/2161/submission/346697958

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;


void solve(){
    ll n, X;
    cin >> n >> X;
    vector<int> a(n), ans(n);
    multiset<int> v;
    rep(i, n){
        cin >> a[i];
        v.insert(a[i]);
    }
    ll S = 0;
    ll res = 0; 
    rep(i, n){
        if(S + (*v.rbegin()) >= X){
            ans[i] = *v.rbegin();
            res += ans[i];
        }else{
            ans[i] = *v.begin();
        }
        S += ans[i];
        S %= X;
        v.erase(v.find(ans[i]));
    }

    cout << res << "\n";
    rep(i, n){
        cout << ans[i] << " ";
    }
    cout << "\n";


}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
