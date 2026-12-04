// 2173E - Shiro's Mirror Duel
// https://codeforces.com/contest/2173/problem/E
// Accepted: https://codeforces.com/contest/2173/submission/352097225

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count()); adfasf

const int mxN = 4005, M = 1e9+7;
int a[mxN], n;

void swap_q(int i, int j){
    cout << "? " << i+1 << " " << j+1 << endl;
    int u, v;
    cin >> u >> v, --u, --v;
    swap(a[u], a[v]);
}

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    rep(i, n/2){
        int l = i, r = n-1-i;
        while(true){
            int fl = 0, fr = 0;
            rep(i, n){
                if(a[i] == l+1) fl = i;
                if(a[i] == r+1) fr = i;
            }
            if(fl == l && fr == r) break;
            if(fl == r && fr == l){
                swap_q(l, r);
                break;
            }
            if(fl == l){
                swap_q(fr, r);
            }else{
                swap_q(l, fl);
            }
        }
    }
    cout << "!" << endl;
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
