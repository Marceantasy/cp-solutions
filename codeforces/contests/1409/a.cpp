// 1409A - Yet Another Two Integers Problem
// https://codeforces.com/contest/1409/problem/A
// Accepted: https://codeforces.com/contest/1409/submission/92176543

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int a, b;
        cin >> a >> b;
        cout << (abs(a-b)+9)/10 << "\n";
    }


}
