// 1328A - Divisibility Problem
// https://codeforces.com/contest/1328/problem/A
// Accepted: https://codeforces.com/contest/1328/submission/91442244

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
        int a, b;
        cin >> a >> b;
        if(a%b == 0) cout << 0 << "\n";
        else cout << b-(a%b) << "\n";
    }
}
