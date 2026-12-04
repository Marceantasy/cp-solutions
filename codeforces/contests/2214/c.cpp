// 2214C - And?
// https://codeforces.com/contest/2214/problem/C
// Accepted: https://codeforces.com/contest/2214/submission/369263683

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1005, M = 998244353;

void solve(){
    vector<int> a(3);
    int xr = 0;
    rep(i, 3){ 
        cin >> a[i];
        xr ^= a[i];
    }
    sort(a.begin(), a.end());
    cout << xr - a[1] << "\n";
}

int main(){
    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
