// 105633C - Omnes Viae Yokohamam Ducunt?
// https://codeforces.com/gym/105633/problem/C
// Accepted: https://codeforces.com/gym/105633/submission/364232082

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
  int n, m;
  cin >> n >> m;

  vector<ll> values(n);
  for (auto &value : values)
    cin >> value;

  vector<vector<pair<ll, int>>> graph(n);

  while (m--) {
    int u, v;
    ll w;
    cin >> u >> v >> w;
    u--, v--;

    graph[u].push_back({w, v});
    graph[v].push_back({w, u});
  }

  using node = pair<ll, int>;

  priority_queue<node, vector<node>, greater<node>> pq;

  vector<ll> distances(n, 1e18);

  distances[0] = 0;
  pq.emplace(0, 0);

  while (!pq.empty()) {
    auto [weight, node] = pq.top();
    pq.pop();

    if (distances[node] < weight)
      continue;

    for (auto [childWeight, child] : graph[node]) {
      ll current = distances[node] + childWeight;

      if (current < distances[child]) {
        distances[child] = current;
        pq.push({current, child});
      }
    }
  }

  ll answer = 0;

  for (int i = 1; i < n; i++) {
    ll current = distances[i] * values[i];
    answer += current;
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
