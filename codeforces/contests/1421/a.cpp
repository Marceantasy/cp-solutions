// 1421A - XORwice
// https://codeforces.com/contest/1421/problem/A
// Accepted: https://codeforces.com/contest/1421/submission/96010385

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e6;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n;
    cin >> n;
    while(n--){
        int a, b;
        cin >> a >> b;
        a^=b;
        cout << a << "\n";
    }
}
