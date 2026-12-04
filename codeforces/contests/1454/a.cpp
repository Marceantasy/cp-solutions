// 1454A - Special Permutation
// https://codeforces.com/contest/1454/problem/A
// Accepted: https://codeforces.com/contest/1454/submission/99499554

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn=1e6, M=1e9+7;
int n;
ll dp[Mxn+1];

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        cout << n << " ";
        for(int i=1; i<n; ++i){
            cout << i << " ";
        }
        cout << "\n";
    }
}
