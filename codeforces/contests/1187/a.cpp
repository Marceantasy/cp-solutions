// 1187A - Stickers and Toys
// https://codeforces.com/contest/1187/problem/A
// Accepted: https://codeforces.com/contest/1187/submission/91503446

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int T;
    cin >> T;
    while(T--){
        int n, s, t;
        cin >> n >> s>> t;
        cout << max(n-t, n-s) +1 << "\n";
    }


}
