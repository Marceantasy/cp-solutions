// 105901L - Subsequence
// https://codeforces.com/gym/105901/problem/L
// Accepted: https://codeforces.com/gym/105901/submission/352450121

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 3e3+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    sort(a.begin(), a.end());
    ll ans = 1;
    rep(j, n){
        int k = n-1;
        rep(i, j+1){
            ll target = 2*a[j]-a[i];
            while(k > j && a[k] > target) k--;
            if(a[k] == target){
                ans = max(ans, 2LL*min(j-i, k-j) + 1LL);
                ans = max(ans, 2LL*min(j-i+1, k-j));
            }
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
    while (T--){
        solve();
    }
}
