// 106054G - Going to the kiosk
// https://codeforces.com/gym/106054/problem/G
// Accepted: https://codeforces.com/gym/106054/submission/337043666

#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for(int i = 0; i < n; i++)


void solve() {
    ll a, b, c;
    cin >> a >> b >> c;
    cout << ((b-a)%c == 0 ? "S" : "N") << "\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
