// 1016A - Death Note
// https://codeforces.com/contest/1016/problem/A
// Accepted: https://codeforces.com/contest/1016/submission/91525898

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n, m, remainder=0, ans = 0;
    cin >> n >> m;
    int r = 0;
    for(int i =0; i <n; i++){
        int x;
        cin >> x;
        r += x;
		cout << r / m << ' ';
		r %= m;
    }
}
