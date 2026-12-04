// 489C - Given Length and Sum of Digits...
// https://codeforces.com/contest/489/problem/C
// Accepted: https://codeforces.com/contest/489/submission/101371747

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int Mxn = 2e5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int m, s, t, i;
    cin >> m >> s;
    string a, b;

    if (s == 0){
        cout << (m == 1 ? "0 0" : "-1 -1") << endl;
        return 0;
    }

    for (i = 0; i < m; i++){
        t = min(s, 9);
        b += t + '0';
        s -= t;
    }
    if (s > 0){
        cout << "-1 -1" << endl;
        return 0;
    }
    for (i = m - 1; i >= 0; i--)
        a += b[i];
    for (i = 0; a[i] == '0'; i++);
    a[i]--, a[0]++;
    cout << a << " " << b << endl;
    return 0;
}
