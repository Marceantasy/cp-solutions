// 105535E - Enter the Museum
// https://codeforces.com/gym/105535/problem/E
// Accepted: https://codeforces.com/gym/105535/submission/344372197

#include <bits/stdc++.h>

using namespace std;

#define rep(i, n) for (int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

void solve()
{
    int n;
    cin >> n;

    vector<int> counter(n);

    for (int &x : counter)
        cin >> x;

    vector<vector<int>> graph(n);

    for (int i = 0; i < n - 1; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<int> answer = {0};
    bool isPossible = true;

    const function<void(int, int)> dfs = [&](int node, int parent)
    {
        for (auto child : graph[node])
        {
            if (child == parent)
                continue;

            answer.push_back(child);
            counter[child]--;

            isPossible = isPossible && counter[child] >= 0;
            if (!isPossible)
                return;

            dfs(child, node);

            answer.push_back(node);
            counter[node]--;

            isPossible = isPossible && counter[node] >= 0;
            if (!isPossible)
                return;

            while (counter[child] > 0)
            {
                counter[child]--;
                counter[node]--;
                answer.push_back(child);
                answer.push_back(node);

                isPossible = isPossible && counter[node] >= 0 && counter[child] >= 0;
                if (!isPossible)
                    return;
            }
        }
    };

    dfs(0, -1);

    if (!isPossible)
    {
        cout << "0\n";
        return;
    }

    for (int x : counter)
        if (x != 0)
        {
            cout << "0\n";
            return;
        }

    // cout << answer.size() << '\n';

    for (int x : answer)
        cout << (x + 1) << " ";
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while (t--)
        solve();
}
