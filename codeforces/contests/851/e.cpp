// 851E - Arpa and a game with Mojtaba
// https://codeforces.com/contest/851/problem/E
// Accepted: https://codeforces.com/contest/851/submission/360776728

#include <bits/stdc++.h>

using namespace std;

#define sz(x) (int)x.size()
#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, k, n) for (int i = k; i < (int)n; i++)
#define vl vector<ll>
#define vi vector<int>

using ll = long long;
using pii = pair<int, int>;

const int LOG = 32;

vector<int> getPrimes(int x)
{
    vector<int> primes;

    for (ll i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
            primes.push_back(i);

        while (x % i == 0)
            x /= i;
    }

    if (x > 1)
        primes.push_back(x);

    return primes;
}

int mex(set<int> &values)
{
    int answer = 0;

    while (values.count(answer))
        answer++;

    return answer;
}

map<int, int> memo;
// true -> winner
int dfs(int mask)
{
    if (memo.count(mask))
        return memo[mask];
    // cout << "mask: " << mask << '\n';

    set<int> results;

    for (int i = 1; i < LOG; i++)
    {
        auto newMask = (mask >> i) | (mask & ((1 << (i - 1)) - 1));

        if (mask == newMask)
            continue;

        results.insert(dfs(newMask));
    }

    return memo[mask] = mex(results);
}

void solve()
{
    int n;
    cin >> n;

    vector<int> values(n);

    for (auto &x : values)
        cin >> x;

    set<int> primes;

    for (auto &x : values)
        for (int prime : getPrimes(x))
            primes.insert(prime);

    map<int, int> maskByPrime;

    for (int prime : primes)
        for (auto x : values)
        {
            int exponent = 0;

            while (x % prime == 0)
            {
                exponent++;
                x /= prime;
            }

            if (exponent == 0)
                continue;

            exponent--;

            auto &mask = maskByPrime[prime];
            mask |= (1 << exponent);
        }

    // for (auto [prime, mask] : maskByPrime)
    //     cout << prime << ' ' << dfs(mask) << '\n';

    // cout << "--------\n";

    int xorValue = 0;

    for (auto [prime, mask] : maskByPrime)
    {
        memo.clear();
        xorValue ^= int(dfs(mask));
    }

    string answer = xorValue == 0 ? "Arpa" : "Mojtaba";
    cout << answer << '\n';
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
