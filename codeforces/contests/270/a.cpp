// 270A - Fancy Fence
// https://codeforces.com/contest/270/problem/A
// Accepted: https://codeforces.com/contest/270/submission/96322537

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

    int n;
    cin >>n;
    while(n--){
        int a;
        cin>>a;
        cout << (360%(180-a)== 0?"YES":"NO") << "\n";
    }
}
