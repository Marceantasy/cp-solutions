// 106054N - Nothofagus antarctica
// https://codeforces.com/gym/106054/problem/N
// Accepted: https://codeforces.com/gym/106054/submission/337044664

#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for(int i = 0; i < n; i++)


void solve() {
    int n;
    cin >> n;
    vector<ll> x, y;
    rep(i, n){
        ll a, b;
        cin >> a >> b;
        x.push_back(a);
        y.push_back(b);
    }
    sort(x.begin(), x.end());
    sort(y.begin(), y.end());
    ll ans = 0;
    ans += 2*(x.back() - x[0]);
    ans += 2*(y.back() - y[0]);
    ans += 8;
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
