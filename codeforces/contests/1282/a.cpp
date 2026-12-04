// 1282A - Temporarily unavailable
// https://codeforces.com/contest/1282/problem/A
// Accepted: https://codeforces.com/contest/1282/submission/92364986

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
        int a, b, c, r;
        cin >> a >> b >> c >> r;
        int L= c-r;
        int R= c+r;
        int st = max(L, min(a,b));
        int ed = min(R, max(a,b));
        cout << (abs(b-a))- max(0, ed-st) << "\n";

    }
}
