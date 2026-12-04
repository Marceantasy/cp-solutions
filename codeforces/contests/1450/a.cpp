// 1450A - Avoid Trygub
// https://codeforces.com/contest/1450/problem/A
// Accepted: https://codeforces.com/contest/1450/submission/100584465

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>

const int Mxn = 1e5, M = 1e9+7;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;
        sort(s.begin(), s.end());
        cout << s << "\n";
    }
}
