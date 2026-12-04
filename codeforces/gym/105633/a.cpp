// 105633A - Ribbon on the Christmas Present
// https://codeforces.com/gym/105633/problem/A
// Accepted: https://codeforces.com/gym/105633/submission/364223671

#include <bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size();
#define rep(i, n) for (int i = 0; i < n; i++)
#define repx(i, a, b) for (int i = a; i < (int)b; i++)
#define vl vector<ll>
#define vi vector<int>;

using ll = long long;
using pii = pair<int, int>;

void solve() {
  int n;
  cin >> n;

  vector<int> target(n);

  for (int &x : target)
    cin >> x;

  set<int> values(target.begin(), target.end());

  int answer = values.count(1);

  values.erase(1);

  for (int i : values) {
    int last = -1;

    for (int j = 0; j < n; j++) {
      int value = target[j];

      if (value == i) {
        answer += i != last;
        last = i;
      } else if (value >= i && last != -1) {
        last = i;
      } else {
        last = -1;
      }
    }
  }

  cout << answer << '\n';
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t = 1;
  //   cin >> t;

  while (t--)
    solve();
}
