// 1401B - Ternary Sequence
// https://codeforces.com/contest/1401/problem/B
// Accepted: https://codeforces.com/contest/1401/submission/91167609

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
        int m, sum = 0, x0, x1, x2, y0, y1, y2;

        cin >> x0 >> x1 >> x2 >> y0 >> y1 >> y2;


        // 1 0 0
        // 0 1 0

        //sum = 4
        // 4

        m = min(x0, y2);
        x0 -= m;
        y2 -= m;

        m = min(x1, y0);
        x1 -= m;
        y0 -= m;

        m = min(x2, y1);
        x2 -= m;
        y1 -= m;
        sum += 2 * m;

        sum -= 2 * min(x1, y2);

        cout << sum << endl;
    }

}
