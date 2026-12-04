// 1451A - Subtract or Divide
// https://codeforces.com/contest/1451/problem/A
// Accepted: https://codeforces.com/contest/1451/submission/99207948

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 2e5, M=1e9+7;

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
        if(n==1){
            cout << 0 << "\n";
            continue;
        }else if(n==2){
            cout << 1 << "\n";
            continue;
        }else if(n==3){
            cout << 2 << "\n";
            continue;
        }
        cout << (n%2==0?2:3) << "\n";

    }
}
