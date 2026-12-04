// 2111C - Equal Values
// https://codeforces.com/contest/2111/problem/C
// Accepted: https://codeforces.com/contest/2111/submission/323303081

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e6+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n+1);
    rep(i, n) cin >> a[i+1];
    ll ans = 1e12;
    for(ll i = 1; i<=n; ++i){
        ll idx = i;
        while(idx <= n && a[i] == a[idx]) idx++;
        idx--;
        ans = min(ans, (i-1)*a[i] + (n-idx)*a[i]);
        i = idx;
    }
    cout << ans << "\n";
}

 
int main(){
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
