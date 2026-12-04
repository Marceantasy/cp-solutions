// 1374A - Required Remainder
// https://codeforces.com/contest/1374/problem/A
// Accepted: https://codeforces.com/contest/1374/submission/91447191

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int t;
    cin >> t;
    while(t--){
        int x, y, n;
        cin >> x >> y >> n;
        if (n - n % x + y <= n) {
			cout << n - n % x + y << endl;
		} else {
			cout << n - n % x - (x - y) << endl;
		}
    }

}
