// 1352C - K-th Not Divisible by n
// https://codeforces.com/contest/1352/problem/C
// Accepted: https://codeforces.com/contest/1352/submission/91091911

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
        int n, k;
		cin >> n >> k;
		int need = (k-1) / (n-1);
		cout << k + need << endl;
    }

}
