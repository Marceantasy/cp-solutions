// 1616D - Keep the Average High
// https://codeforces.com/contest/1616/problem/D
// Accepted: https://codeforces.com/contest/1616/submission/324577662

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    int x;
    cin >> x;
    rep(i, n) a[i] -= x;
    int ans = n;
    if(a[0] + a[1] < 0){
        ans--;
        a[1] = 1e8;
    }
    for(int i = 2; i<n; ++i){
        if(a[i-1] + a[i] < 0 || a[i-2] + a[i-1] + a[i] < 0){
            ans--;
            a[i] = 1e8;
        }
    }
    cout << ans << "\n";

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
