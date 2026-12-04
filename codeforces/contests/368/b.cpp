// 368B - Sereja and Suffixes
// https://codeforces.com/contest/368/problem/B
// Accepted: https://codeforces.com/contest/368/submission/93743353

#include <bits/stdc++.h>
using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n, m;
    cin >> n >> m;
    int a[100005], d[100005] = {0};
    bool v[100005];

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = n; i >= 1; i--)
    {
        if (!v[a[i]])
          d[i]++;
        v[a[i]] = true;
    }

    for (int i = n; i >= 1; i--)
        d[i] += d[i + 1];

    for (int i = 0; i < m; i++)
    {
        int t;
        cin >> t;
        cout << d[t] << endl;
    }

}
