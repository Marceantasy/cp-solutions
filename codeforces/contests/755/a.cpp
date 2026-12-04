// 755A - PolandBall and Hypothesis
// https://codeforces.com/contest/755/problem/A
// Accepted: https://codeforces.com/contest/755/submission/91240548

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int n;
    cin >> n;
    if(n == 1){
        cout << 3;
    }else if(n == 2){
        cout << 4;
    }else if(n==3){
        cout << 1;
    }else{
        cout << n-2;
    }

}
