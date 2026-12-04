// 1345A - Puzzle Pieces
// https://codeforces.com/contest/1345/problem/A
// Accepted: https://codeforces.com/contest/1345/submission/92096246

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
        int n, m;
        cin >> n >> m;
        if(n == 1 || m == 1)
            cout << "YES" << "\n";
        else if(n == 2 && m == 2)
            cout << "YES" << "\n";
        else
            cout << "NO" << "\n";

    }
}
