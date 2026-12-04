// 1422A - Fence
// https://codeforces.com/contest/1422/problem/A
// Accepted: https://codeforces.com/contest/1422/submission/95015683

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
//int a[1000000+5];


const int M=1e9+7, mxN = 1e9+1;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin>> t;
    while(t--){
        int a,b,c;
        cin >> a >>b>> c;
        cout << max(1,a+b+c-1) << "\n";
    }

}
