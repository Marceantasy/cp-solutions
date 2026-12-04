// 1437A - Marketing Scheme
// https://codeforces.com/contest/1437/problem/A
// Accepted: https://codeforces.com/contest/1437/submission/97007567

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int a, b;
        cin >> a >> b;
        cout << (b < 2*a? "YES":"NO") << "\n";
    }

}
