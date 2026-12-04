// 331C1 - The Great Julya Calendar
// https://codeforces.com/contest/331/problem/C1
// Accepted: https://codeforces.com/contest/331/submission/93833065

#include <bits/stdc++.h>
using namespace std;

int n, dp[1000001][10];

int digitAt(int m, int p) {
	return int(m / pow(10, p)) % 10;
}

int rec(int m, int i) {
	if(m == 0)
		return 0;

	if(m < 0)
		return 1e9;

	if(i > log10(m) + 1)
		return 1e9;

	int &ret = dp[m][i];
	if(ret != -1) return ret;
	ret = 1e9;

	ret = min(ret, rec(m - digitAt(m, i), 0) + 1);
	ret = min(ret, rec(m, i + 1));

	return ret;
}

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    scanf("%d", &n);

	memset(dp, -1, sizeof dp);
	printf("%d\n", rec(n, 0));

}
