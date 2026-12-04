// 1360A - Minimal Square
// https://codeforces.com/contest/1360/problem/A
// Accepted: https://codeforces.com/contest/1360/submission/92463527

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
        int ans = min(max(2*a, b), max(2*b, a));
        cout << ans * ans << "\n";
    }
}
