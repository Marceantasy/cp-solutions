// 2152C - Triple Removal
// https://codeforces.com/contest/2152/problem/C
// Accepted: https://codeforces.com/contest/2152/submission/341693919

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
    vector<int> a(n), pref1(n, 0), pref0(n, 0), preff(n, 0);
    rep(i, n){
        cin >> a[i];
        pref1[i] = (a[i] == 1);
        pref0[i] = (a[i] == 0);
        if(i){
            pref1[i] += pref1[i-1];
            pref0[i] += pref0[i-1]; 
            if(a[i] == a[i-1]){
                preff[i] = 1;
            }
            preff[i] += preff[i-1];
        }
    }
    while(q--){
        int l, r;
        cin >> l >> r, --l, --r;
        int cnt0 = pref0[r] - (l == 0 ? 0 : pref0[l-1]);
        int cnt1 = pref1[r] - (l == 0 ? 0 : pref1[l-1]); 
        int bad = ((preff[r] - preff[l]) > 0 ? 0 : 1);
        if(cnt0 % 3 == 0 && cnt1 % 3 == 0){
            cout << (r-l+1)/3 + bad << "\n";
        }else{
            cout << "-1\n";
        }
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
