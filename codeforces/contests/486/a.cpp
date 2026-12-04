// 486A - Calculating Function
// https://codeforces.com/contest/486/problem/A
// Accepted: https://codeforces.com/contest/486/submission/91441746

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    long long n;
    cin >> n;
    if(n % 2==0)
        cout << n/2;
    else
        cout << -(n+1)/2;
}
