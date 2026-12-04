// 105535K - Know Your Duration of Stay
// https://codeforces.com/gym/105535/problem/K
// Accepted: https://codeforces.com/gym/105535/submission/344373755

#include <bits/stdc++.h>
 
using namespace std;
 
#define rep(i, n) for (int i = 0; i < n; i++)
 
using ll = long long;
using pii = pair<int, int>;
 
void solve()
{
    int n, m;
    cin >> n >> m;
 
    vector<ll> months(n);
 
    for (auto &days : months)
        cin >> days;
 
    vector<ll> prefix(n);
 
    prefix[0] = months[0];
    for (int i = 1; i < n; i++)
        prefix[i] = prefix[i - 1] + months[i];
 
    ll total = accumulate(months.begin(), months.end(), 0LL);
 
    while (m--)
    {
        int startDay, startMonth, endDay, endMonth;
        cin >> startDay >> startMonth >> endDay >> endMonth;
        startMonth--, endMonth--;
 
        ll answer = 0;
 
        if (startMonth == endMonth && startDay <= endDay)
        {
            answer += endDay - startDay + 1;
        }
        else if (startMonth >= endMonth)
        {
            answer += total - prefix[startMonth] + (months[startMonth] - startDay + 1);
            answer += prefix[endMonth] - (months[endMonth] - endDay);
        }
        else
        {
            answer += prefix[endMonth] - (months[endMonth] - endDay);
            answer -= prefix[startMonth] - (months[startMonth] - startDay + 1);
        }
 
        cout << answer << '\n';
    }
}
 
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int t = 1;
    cin >> t;
    while (t--)
        solve();
}
// sldakfjlkjasdflkjfd
