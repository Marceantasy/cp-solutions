// 1030A - In Search of an Easy Problem
// https://codeforces.com/contest/1030/problem/A
// Accepted: https://codeforces.com/contest/1030/submission/76210150

#include <bits/stdc++.h>

//A. In Search of an Easy Problem
using namespace std;

int main()
{
    int n;
    cin >> n;

    int curMax = 0;
	for(int i = 0; i < n; i++) {
		int curAns;
        cin >> curAns;
		curMax = max(curMax, curAns);
	}
	puts(curMax > 0 ? "HARD" : "EASY");
	return 0;
}
