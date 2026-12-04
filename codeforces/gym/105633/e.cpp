// 105633E - E-Circuit Is Now on Sale!
// https://codeforces.com/gym/105633/problem/E
// Accepted: https://codeforces.com/gym/105633/submission/364229716

#include <bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size();
#define rep(i, n) for (int i = 0; i < n; i++)
#define repx(i, a, b) for (int i = a; i < (int)b; i++)
#define vl vector<ll>
#define vi vector<int>;

using ll = long long;
using pii = pair<int, int>;

vector<pii> DIRECTIONS = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

int n, m;

vector<string> grid;
vector<vector<bool>> visited;

bool isValid(int i, int j) { return i >= 0 && i < n && j >= 0 && j < m; }

ll substract(ll a, ll b) { return max(a, b) - min(a, b); }

ll divide(ll a, ll b) { return max(a, b) / min(a, b); }

ll calc(int i, int j) {
  char current = grid[i][j];

  if (isdigit(current))
    return current - '0';

  //   cout << current << '\n';

  if (current == '#' || current == 'P')
    for (auto [deltaX, deltaY] : DIRECTIONS) {
      int x = i + deltaX, y = j + deltaY;

      if (!isValid(x, y) || visited[x][y])
        continue;

      visited[x][y] = true;
      char next = grid[x][y];

      if (next == '.')
        continue;

      return calc(x, y);
    }

  vector<pii> positions;

  for (auto [deltaX, deltaY] : DIRECTIONS) {
    int a = i + deltaX, b = j + deltaY;

    if (!isValid(a, b) || visited[a][b] || grid[a][b] == '.')
      continue;

    positions.push_back({a, b});
  }

  auto a = positions[0];
  auto b = positions[1];

  visited[a.first][a.second] = true;
  visited[b.first][b.second] = true;

  ll valueA = calc(a.first, a.second);
  ll valueB = calc(b.first, b.second);

  if (current == '+')
    return valueA + valueB;

  if (current == '*')
    return valueA * valueB;

  if (current == '-')
    return substract(valueA, valueB);

  if (current == '/')
    return divide(valueA, valueB);

  //   cout << "xd\n";
  return 0;
}

void solve() {
  cin >> n >> m;
  grid.resize(n);

  visited.resize(n, vector<bool>(m, false));

  for (auto &line : grid)
    cin >> line;

  pii root;

  for (int i = 0; i < n; i++)
    for (int j = 0; j < m; j++)
      if (grid[i][j] == 'P') {
        root = {i, j};
        break;
      }

  visited[root.first][root.second] = true;
  cout << calc(root.first, root.second) << '\n';
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t = 1;
  //   cin >> t;

  while (t--)
    solve();
}
