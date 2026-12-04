// 2073G - Corrupted File
// https://codeforces.com/contest/2073/problem/G
// Accepted: https://codeforces.com/contest/2073/submission/365281039

#include <bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size()
#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, n) for (int i = x; i < (int)n; i++)
#define vl vector<ll>
#define vi vector<int>

using ll = long long;
using pii = pair<int, int>;

bool solve(string from, string to) {

  int n = from.size(), m = to.size();

  if (from == to)
    return true;

  int i = 0, j = 0;

  while (j < m) {
    if (to[j] == '0') {
      while (i < n && from[i] != '0')
        i++;

      if (i >= n)
        return false;

      i++;
      j++;
    } else {
      int countA = 0, countB = 0;

      while (j < m && to[j] == '1')
        countB++, j++;

      while (i < n && countA != countB) {
        if (from[i] == '0')
          countA = 0;
        else
          countA++;

        i++;
      }

      if (countA != countB)
        return false;
    }
  }

  //   if (to.back() == '1') {
  //     for (int j = i; j < n; i++)
  //       if (from[j] == '0')
  //         return false;
  //   }

  return true;
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t = 1;
  cin >> t;

  while (t--) {
    int n, m;
    string from, to;
    cin >> n >> m >> from >> to;

    if (count(to.begin(), to.end(), '1') == m &&
        count(from.begin(), from.end(), '0') > 0) {
      cout << "no\n";
      continue;
    }

    while (to.size() && to.back() == '1' && from.back() == '1') {
      to.pop_back();
      from.pop_back();
    }
    reverse(to.begin(), to.end());
    reverse(from.begin(), from.end());
    while (to.size() && to.back() == '1' && from.back() == '1') {
      to.pop_back();
      from.pop_back();
    }
    if (to[0] == '1' || to.back() == '1') {
      cout << "no\n";
      continue;
    }
    // cout << from << ' ' << to << '\n';

    bool yes = solve(from, to);

    reverse(from.begin(), from.end());
    reverse(to.begin(), to.end());

    if (!yes)
      yes = solve(from, to);

    cout << (yes ? "yes" : "no") << '\n';
  }
}
