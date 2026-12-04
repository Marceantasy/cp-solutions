// 103081K - Unique Activities
// https://codeforces.com/gym/103081/problem/K
// Accepted: https://codeforces.com/gym/103081/submission/340812462

#include <bits/stdc++.h>

using namespace std;

#define rep(i, n) for (int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

struct RollingHash
{
    static const ll BASE = 119;
    static const ll MOD1 =1070777777, MOD2 = 999727999, MOD3 = (119LL << 23) | 1;
 
    const vector<ll> MODS = {MOD1, MOD2, MOD3};
 
    vector<vector<ll>> prefixes, powers;
    int n;
 
    RollingHash(const string &text)
    {
        n = text.size();
        prefixes.assign(3, vector<ll>(n + 2));
        powers.assign(3, vector<ll>(n + 2, 1));
 
        for (int j = 0; j < 3; j++)
            for (int i = 1; i <= n + 1; i++)
                powers[j][i] = (powers[j][i - 1] * BASE) % MODS[j];
 
        for (int j = 0; j < 3; j++)
        {
 
            for (int i = 0; i < n; i++)
                prefixes[j][i + 1] = (prefixes[j][i] * BASE + text[i]) % MODS[j];
 
            prefixes[j][n + 1] = (prefixes[j][n] * BASE) % MODS[j];
        }
    }
 
    tuple<int, int, int> query(int left, int right)
    {
        vector<int> result(3);
 
        for (int i = 0; i < 3; i++)
        {
            ll hash = (prefixes[i][right + 1] - prefixes[i][left] * powers[i][right - left + 1]) % MODS[i];
 
            if (hash < 0)
                hash += MODS[i];
 
            result[i] = hash;
        }
 
        return {result[0], result[1], result[2]};
    }
};
 

typedef std::tuple<int, int,int> xd;
typedef std::bitset<sizeof(xd)*8> bits;
std::unordered_map<bits,int> hashmap;

void solve()
{
    string sequence;
    cin >> sequence;

    RollingHash hashing(sequence);

    int n = sequence.size();

    int left = 1, right = n;

    while (left < right)
    {
        hashmap.clear();

        int mid = (left + right) / 2;

        bool found = false;

        for (int i = 0; i < n; i++)
        {
            if (i + mid - 1 >= n)
                continue;

            auto hash = hashing.query(i, i + mid - 1);

            hashmap[*((long long *)&hash)]++;
        }

        for (auto &[hash, count] : hashmap)
        {
            if (count != 1)
                continue;
            found = true;
            break;
        }

        // cout << mid << " " << found << "\n";

        if (found)
        {
            right = mid;
        }
        else
        {
            left = mid + 1;
        }
    }

    hashmap.clear();

    for (int i = 0; i < n; i++)
    {
        if (i + left - 1 >= n)
            continue;
        auto hash = hashing.query(i, i + left - 1);

        hashmap[*((long long *)&hash)]++;
    }

    for (int i = 0; i < n; i++)
    {
        if (i + left - 1 >= n)
            continue;
        auto hash = hashing.query(i, i + left - 1);

        if (hashmap[*((long long *)&hash)] == 1)
        {
            cout << sequence.substr(i, left) << '\n';
            break;
        }
    }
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
