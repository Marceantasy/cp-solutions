// 102697002 - Triple Product
// https://codeforces.com/gym/102697/problem/002
// Accepted: https://codeforces.com/gym/102697/submission/92303157

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int a, b;
    cin >> a;
    cin >> b;
    cout << (a*b)*3;
}
