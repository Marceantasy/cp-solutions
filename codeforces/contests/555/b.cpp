// 555B - Case of Fugitive
// https://codeforces.com/contest/555/problem/B
// Accepted: https://codeforces.com/contest/555/submission/360761276

#include <bits/stdc++.h>

using namespace std;

#define sz(x) (int)x.size()
#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, k, n) for (int i = k; i < (int)n; i++)
#define vl vector<ll>
#define vi vector<int>

using ll = long long;
using pii = pair<int, int>;

struct Event
{
    ll left, right;
    int type, id;

    bool operator<(Event other)
    {
        return make_tuple(left, type, right, id) < make_tuple(
                                                       other.left, other.type, other.right, other.id);
    }
};

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<pair<ll, ll>> islands(n);
    vector<ll> bridges(m);

    for (auto &[l, r] : islands)
        cin >> l >> r;
    for (auto &x : bridges)
        cin >> x;

    vector<Event> events;

    for (int i = 0; i < n - 1; i++)
    {

        Event event{islands[i + 1].first - islands[i].second,
                    islands[i + 1].second - islands[i].first,
                    0, i};

        events.push_back(event);
    }

    for (int i = 0; i < m; i++)
        events.push_back(Event{
            bridges[i], bridges[i], 1, i});

    set<pair<ll, ll>> ranges;

    sort(events.begin(), events.end());

    set<pair<int, int>> answers;

    for (auto [left, right, type, id] : events)
    {
        if (type == 0)
        {
            ranges.insert({right, id});
        }
        else
        {
            auto x = left;

            if (ranges.empty())
                continue;

            auto [y, id2] = *ranges.begin();

            if (x > y)
            {
                cout << "No\n";
                return;
            }

            answers.insert({id2, id});

            ranges.erase(ranges.begin());
        }
    }

    if (!ranges.empty())
    {
        cout << "No\n";
        return;
    }

    cout << "Yes\n";
    for (auto [_, x] : answers)
        cout << (x + 1) << ' ';
    cout << '\n';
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
