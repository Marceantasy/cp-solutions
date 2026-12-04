// 1433A - Boring Apartments
// https://codeforces.com/contest/1433/problem/A
// Accepted: https://codeforces.com/contest/1433/submission/96185802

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
    cin>>t;
    while(t--){
        int x;
        cin >> x;
        int digit =x%10;
        int len=0;
        while(x){
            len++;
            x/=10;
        }
        cout << 10*(digit-1)+ (len*(len+1)/2) << "\n";
    }
}
