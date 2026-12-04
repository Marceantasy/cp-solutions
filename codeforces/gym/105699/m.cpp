// 105699M - Meta
// https://codeforces.com/gym/105699/problem/M
// Accepted: https://codeforces.com/gym/105699/submission/354385417

#include <bits/stdc++.h>

using namespace std;

#define rep(i, n) for (int i = 0; i < n; i++)

using ull = unsigned long long;
using ll = long long;
using ld = long double;
using pll = pair<ll, ll>;
using pii = pair<int, int>;
#define gcd __gcd;

const ll MOD = 1e9 + 7;
const ld PI = acos(-1);

void solve() {
  int n;
  cin >> n;

  vector<ll> times(n, 1e4);

  for (ll &x : times) {
    string name;
    ll a, b, c;
    cin >> name >> a >> b >> c;

    for (ll y : {a, b, c}) {
      if (y < 0)
        continue;

      x = min(x, y);
    }
  }

  ll answer = 0;

  for (int i = 0; i <= exp2(n + 1); i++) {
    ll time = 0, count = 0;

    for (int bit = 0; bit < n; bit++) {
      if (!((1 << bit) & i))
        continue;

      time += times[bit];
      count++;
    }

    if (time > 300)
      continue;

    answer = max(answer, count);
  }

  cout << answer << '\n';
}

int main() {
  //   ios::sync_with_stdio(0);
  //   cin.tie(0);

  int t = 1;
  // cin >> t;

  while (t--)
    solve();
}
