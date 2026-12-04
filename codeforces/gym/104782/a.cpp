// 104782A - Maximum Distance
// https://codeforces.com/gym/104782/problem/A
// Accepted: https://codeforces.com/gym/104782/submission/248785448

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

void solve(){
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i]; 
    int ans = 0;
    for(int i = n-1; i>=0; --i){
        int cnt = 0;
        for(int j = i, f = 0; j>=0; --j, ++f){
            cnt += (a[n-1-f] != b[j]);
        }
        ans = max(ans, cnt);
    }
    for(int i = n-1; i>=0; --i){
        int cnt = 0;
        for(int j = i, f = 0; j>=0; --j, ++f){
            cnt += (b[n-1-f] != a[j]);
        }
        ans = max(ans, cnt);
    }
    cout << ans << "\n";
}

signed main(){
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
