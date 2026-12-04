// 9A - Die Roll
// https://codeforces.com/contest/9/problem/A
// Accepted: https://codeforces.com/contest/9/submission/93084701

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int Y, W;
    cin >> Y >>W;

    const string probability[7] = {"", "1/1", "5/6", "2/3", "1/2", "1/3", "1/6"};
    int D = max(Y, W);
    cout << probability[D] << "\n";

}
