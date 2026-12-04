// 1433C - Dominant Piranha
// https://codeforces.com/contest/1433/problem/C
// Accepted: https://codeforces.com/contest/1433/submission/96948714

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
        int a[n];
        int mx = 0;
        for(int i = 0; i<n; ++i){
            cin>> a[i];
            mx = max(mx, a[i]);
        }
        int idx = -1;
		for (int i = 0; i < n; ++i) {
			if (a[i] != mx) continue;
			if (i > 0 && a[i - 1] != mx) idx = i + 1;
			if (i < n - 1 && a[i + 1] != mx) idx = i + 1;
		}
        cout << idx << "\n";
    }
}
