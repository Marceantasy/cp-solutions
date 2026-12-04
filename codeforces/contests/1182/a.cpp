// 1182A - Filling Shapes
// https://codeforces.com/contest/1182/problem/A
// Accepted: https://codeforces.com/contest/1182/submission/92937544

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);


    int n;
    cin >> n;
    if(n%2){
        cout << 0;
    }else{
        cout << (1 << (n/2));
    }
}
