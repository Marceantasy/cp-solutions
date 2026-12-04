// 1A - Theatre Square
// https://codeforces.com/contest/1/problem/A
// Accepted: https://codeforces.com/contest/1/submission/90341199

#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long n, m , a;
    cin >> n >> m >> a;
    cout << ((m+a-1)/a)*((n+a-1)/a);
}
