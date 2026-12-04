// 106054J - Jaimito's blocks
// https://codeforces.com/gym/106054/problem/J
// Accepted: https://codeforces.com/gym/106054/submission/337069399

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for (int i = 0; i < n; i++)

bool checkTower(vector<int> &tower) {
  for (int i = 0; i < tower.size() - 1; i++)
    if (tower[i] > tower[i + 1])
      return false;

  return true;
}

multiset<int> gridSet(vector<vector<int>> &grid) {
  multiset<int> values;

  for (auto &row : grid)
    for (int value : row)
      values.insert(value);

  return values;
}

bool move(vector<vector<int>> a, vector<vector<int>> b) {

  while (!a[0].empty() && a != b &&
         (a[1].empty() || a[0].back() <= a[1].back())) {
    a[1].push_back(a[0].back());
    a[0].erase(prev(a[0].end()));
  }

  return a == b;
};

bool search(vector<vector<int>> a, vector<vector<int>> b) {
  if (move(a, b))
    return true;

  swap(a[0], a[1]);
  swap(b[0], b[1]);
  return move(a, b);
}

void solve() {
  int t;
  cin >> t;

  vector<vector<int>> towersA(t), towersB(t);

  const auto read = [&](vector<vector<int>> &grid) {
    for (int i = 0; i < t; i++) {
      int k;
      cin >> k;

      while (k--) {
        int x;
        cin >> x;
        grid[i].push_back(x);
      }
    }
  };

  read(towersA);
  read(towersB);

  if (gridSet(towersA) != gridSet(towersB)) {
    cout << "N\n";
    return;
  }

  if (t != 2) {
    cout << "S\n";
    return;
  }

  if (search(towersA, towersB)) {
    cout << "S\n";
    return;
  }

  cout << "N\n";
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t = 1;
  // cin >> t;

  while (t--)
    solve();
}
