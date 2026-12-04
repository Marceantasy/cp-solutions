// 1335A - Candies and Two Sisters
// https://codeforces.com/contest/1335/problem/A
// Accepted: https://codeforces.com/contest/1335/submission/91442572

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
        int n, ans = 0;
        cin >> n;
        if(n==0 || n==1 || n == 2){
            cout << 0 << "\n";
        }else if(n == 3){
            cout << 1 << "\n";
        }else{
            if(n%2)
                cout << n/2 << "\n";
            else
                cout << (n/2)-1 << "\n";
        }
    }
}
