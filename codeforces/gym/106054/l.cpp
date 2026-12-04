// 106054L - Lakes
// https://codeforces.com/gym/106054/problem/L
// Accepted: https://codeforces.com/gym/106054/submission/368040195

#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for(int i = 0; i < n; i++)
const int mxN = 1e5+5, U = 450;
ll dp[U][mxN], pref[mxN], a[mxN];

void solve() {
    memset(dp, 0x3f, sizeof(dp));
    memset(dp[0], 0, sizeof(dp[0]));
    memset(pref, 0, sizeof(pref));
    ll n, G;
    cin >> n >> G;
    for(int i = 1; i<=n; ++i){
        cin >> a[i];
        pref[i] = a[i];
        pref[i] += pref[i-1];
    }
    for(int k = 1; k < U; ++k){
        for(int i = k; i<=n; ++i){
            dp[k][i] = dp[k][i-1];
            dp[k][i] = min(dp[k][i], dp[k-1][i-k] + (pref[i] - pref[i-k]));
        }
    }
    ll ans = 0;
    for(ll k = 1; k < U; ++k){
        ans = max(ans, G*k - dp[k][n]);
    }
    cout << ans << "\n";

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
