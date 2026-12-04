// 2152D - Division Versus Addition
// https://codeforces.com/contest/2152/problem/D
// Accepted: https://codeforces.com/contest/2152/submission/341715630

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, q;
    cin >> n >> q;
    vector<ll> a(n), pref(n, 0), pref2(n, 0), pref3(n, 0);
    rep(i, n){
        cin >> a[i];
        ll ff = a[i];
        int cnt = 0;
        bool tres = false;
        while(ff > 1){
            
            cnt++;
            ff/=2;
            if(ff >= 3 && ff%2 == 1) tres = true;
        }
        pref[i] = cnt;
        if(__builtin_popcount(a[i]) == 2 && a[i] % 2 == 1){
            pref2[i] = 1;
        }

        if(tres){
            // cout << a[i] << "      SOY TRES\n";
            pref3[i] = 1;
        }
        if(i){
            pref[i] += pref[i-1];
            pref2[i] += pref2[i-1];
            pref3[i] += pref3[i-1];
        }
    }
    while(q--){
        int l, r; 
        cin >> l >> r, --l, --r;
        ll v1 = pref[r] - (l == 0 ? 0 : pref[l-1]);
        ll v2 = pref2[r] - (l == 0 ? 0 : pref2[l-1]);
        ll v3 = pref3[r] - (l == 0 ? 0 : pref3[l-1]);
        v2 /= 2;
        cout << v1 + v2 + v3 << "\n";
    }
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
 
    cin >> T;
    while(T--){
        solve();
    }
}
