// 1976B - Increase/Decrease/Copy
// https://codeforces.com/contest/1976/problem/B
// Accepted: https://codeforces.com/contest/1976/submission/263282883

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n+1);
    rep(i, n) cin >> a[i];
    rep(i, n+1) cin >> b[i];
    ll f = 1e18;
    ll ans = 0;
    rep(i, n){
        if(a[i] <= b[n] && b[i] >= b[n]) f = 0;
        if(a[i] >= b[n] && b[i] <= b[n]) f = 0;
        f = min(f, abs(a[i]-b[n]));
        f = min(f, abs(b[i]-b[n]));
        ans += abs(a[i]-b[i]);
    }
    cout << ans+f+1 << "\n";

}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
