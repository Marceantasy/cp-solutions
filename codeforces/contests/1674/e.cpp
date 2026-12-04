// 1674E - Breaking the Wall
// https://codeforces.com/contest/1674/problem/E
// Accepted: https://codeforces.com/contest/1674/submission/308191284

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 998244353;

void solve(){
    ll n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    ll ans = 1e9;
    for(int i = 0; i<n-1; ++i){
        if(max(a[i], a[i+1]) >= 2*min(a[i], a[i+1])) ans = min(ans, (max(a[i], a[i+1])+1)/2);
        else ans = min(ans, (a[i]+a[i+1]+2)/3);
    }
    for(int i = 1; i<n-1; ++i){
        ans = min(ans, (a[i-1]+a[i+1]+1)/2);
    }
    sort(a.begin(), a.end());
    ans = min(ans, (a[0]+1)/2 + (a[1]+1)/2);
    
    cout << ans << "\n";
}

int main() {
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
