// 1272D - Remove One Element
// https://codeforces.com/contest/1272/problem/D
// Accepted: https://codeforces.com/contest/1272/submission/309652662

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
int n, a[mxN], fp[mxN], fs[mxN];

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    rep(i, n){
        fp[i] = 1;
        if(i && a[i] > a[i-1]) fp[i] = fp[i-1]+1;
    }
    for(int i = n-1; i>=0; --i){
        fs[i] = 1; 
        if(i != n-1 && a[i] < a[i+1]) fs[i] = fs[i+1]+1;
    }
    int ans = *max_element(fp, fp+n);
    for(int i = 1; i<n-1; ++i){
        if(a[i-1] < a[i+1]) ans = max(ans, fp[i-1]+fs[i+1]);
    }
    cout << ans << "\n";
}


signed main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
