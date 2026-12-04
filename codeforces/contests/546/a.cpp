// 546A - Soldier and Bananas
// https://codeforces.com/contest/546/problem/A
// Accepted: https://codeforces.com/contest/546/submission/91441476

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int k, n, w;
    cin >> k >> n >> w;
    int x = (w*(w+1)/2)*k;
    if(n>=x){
        cout << 0;
    }else{
        cout << x-n;
    }
}
