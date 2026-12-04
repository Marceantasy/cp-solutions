// 106054C - Circularly
// https://codeforces.com/gym/106054/problem/C
// Accepted: https://codeforces.com/gym/106054/submission/337047363

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for (int i = 0; i < n; i++)

void solve()
{
    int n;
    cin >> n;

    vector<int> values(n);

    for (int &x : values)
        cin >> x;

    vector<ll> frequencies(n);

    
    for (int i = 0; i<n; i++)
        frequencies[(values[i]-1 + i) % n] ++;
    

    ll answer = 0;

    for(ll &x : frequencies) {
        answer += x*x;
    }

        cout << answer <<'\n';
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
