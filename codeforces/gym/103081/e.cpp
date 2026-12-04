// 103081E - Cakes
// https://codeforces.com/gym/103081/problem/E
// Accepted: https://codeforces.com/gym/103081/submission/340791575

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

void solve() {
    int n;
    cin >> n;

    ll answer = 1e9;

    while(n--) {
        ll a, b;
        cin >> a >> b;

        answer = min(answer, b / a);
    }

    cout << answer << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    //cin >> t;

    while(t--)
        solve();
}
