// 1371A - Magical Sticks
// https://codeforces.com/contest/1371/problem/A
// Accepted: https://codeforces.com/contest/1371/submission/92539875

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n%2){
            cout << n/2 +1 << "\n";
        }else{
            cout << n/2 << "\n";
        }
    }
}
