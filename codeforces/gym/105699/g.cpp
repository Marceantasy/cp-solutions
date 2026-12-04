// 105699G - Geo Sharding
// https://codeforces.com/gym/105699/problem/G
// Accepted: https://codeforces.com/gym/105699/submission/354384293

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
 
const int DELTA_X = 21, DELTA_Y = 7;
 
void solve() {
  int n;
  cin >> n;
 
  vector<vector<int>> grid(n, vector<int>(n));
 
  int maxColor = 0;
 
  for (int i = 0; i < n + 50; i += DELTA_Y)
    for (int j = 0; j < n + 50; j += DELTA_X) {
      int color = maxColor + 1;
 
      for (int k = i; k < i + DELTA_Y; k++)
        for (int z = j; z < j + DELTA_X; z++) {
          if (k >= n || z >= n)
            continue;
          grid[k][z] = color;
          maxColor = max(color, maxColor);
        }
    }
 
  for (auto &row : grid) {
    for (int x : row)
      cout << x << ' ';
    cout << '\n';
  }
}
 
int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
 
  int t = 1;
  // cin >> t;
 
  while (t--)
    solve();
}
