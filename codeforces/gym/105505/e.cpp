// 105505E - Evereth Expedition
// https://codeforces.com/gym/105505/problem/E
// Accepted: https://codeforces.com/gym/105505/submission/396048792

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    bool ceros = true;
    rep(i, n){
        cin >> a[i];
        ceros &= a[i] == 0;
    }
    if(ceros){
        rep(i, n){
            cout << i+1 << " ";
        }
        cout << "\n";
        return;
    }
    vector<int> le(n), ri(n), le_idx(n), ri_idx(n);
    int lst = 1e9, lst_idx = -1;
    rep(i, n){
        if(a[i] == 0) le[i] = lst, le_idx[i] = lst_idx;
        else le[i] = 1e9;
        if(a[i] != 0) lst = a[i], lst_idx = i;
    }
    lst = 1e9, lst_idx = n;
    for(int i = n-1; i>=0; --i){
        if(a[i] == 0) ri[i] = lst, ri_idx[i] = lst_idx;
        else ri[i] = 1e9;
        if(a[i] != 0) lst = a[i], lst_idx = i;
    }
    bool can = true;
    int act = 1;
    for(int l = 0, r = n-1; act <= n; act++){
        if(a[l] != 0 && a[r] != 0 && a[l] != act && a[r] != act){
            cout << "*\n";
            return;
        }
        if(a[l] == act){
            l++;
        }else if(a[r] == act){
            r--;
        }else if(ri[l] < le[r] || (ri[l] == le[r] && ri_idx[l]-l <= r-le_idx[r])){
            a[l++] = act;
        }else{
            a[r--] = act;
        }
    }
    rep(i, n) cout << a[i] << " ";
    cout << "\n";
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
