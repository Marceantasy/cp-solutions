// 1401A - Distance and Axis
// https://codeforces.com/contest/1401/problem/A
// Accepted: https://codeforces.com/contest/1401/submission/91171433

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
        if(n < k){
            cout << k-n << endl;
        }else if(n%2 == k%2){
            cout << 0 << endl;
        }
        else{
            cout << 1 << endl;
        }
    }

}
