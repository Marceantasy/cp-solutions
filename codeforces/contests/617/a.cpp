// 617A - Elephant
// https://codeforces.com/contest/617/problem/A
// Accepted: https://codeforces.com/contest/617/submission/91441595

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int x;
    cin >> x;
    if(x % 5 != 0)
        cout << x/5 +1;
    else
        cout << x/5 + x % 5;
}
