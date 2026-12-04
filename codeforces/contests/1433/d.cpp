// 1433D - Districts Connection
// https://codeforces.com/contest/1433/problem/D
// Accepted: https://codeforces.com/contest/1433/submission/96949761

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for (auto &it : a) cin >> it;
        vector<pair<int, int>> res;
        int idx = -1;
        for (int i = 1; i < n; ++i) {
            if (a[i] != a[0]) {
                idx = i;
                res.push_back({1, i + 1});
            }
        }
        if (idx == -1) {
            cout << "NO" << endl;
            continue;
        }
        for (int i = 1; i < n; ++i) {
            if (a[i] == a[0]) {
                res.push_back({idx + 1, i + 1});
            }
        }
        cout << "YES" << endl;
        for (auto [x, y] : res) cout << x << " " << y << endl;
    }
}
