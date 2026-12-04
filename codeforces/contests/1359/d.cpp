// 1359D - Yet Another Yet Another Task
// https://codeforces.com/contest/1359/problem/D
// Accepted: https://codeforces.com/contest/1359/submission/306021070

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    ll ans = 0;
    for(int x = 1; x <= 30; ++x){
        ll cnt = 0;
        ll best = -1e9;
        rep(i, n){
            cnt += (a[i] > x ? -1e8 : a[i]);
            best = max(best, cnt-x);
            cnt = max(cnt, 0LL);
        }
        ans = max(ans, best);
    }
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
