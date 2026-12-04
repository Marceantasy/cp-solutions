// 1339B - Sorted Adjacent Differences
// https://codeforces.com/contest/1339/problem/B
// Accepted: https://codeforces.com/contest/1339/submission/395405410

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    sort(a.begin(), a.end());
    int l = ((n-1)/2);
    int r = l+1;
    while(l >= 0 || r < n){
        if(l >= 0) cout << a[l--] << " ";
        if(r < n) cout << a[r++] << " "; 
    }
    cout << "\n";
}
 
 
signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
