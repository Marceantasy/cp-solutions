// 1389A - LCM Problem
// https://codeforces.com/contest/1389/problem/A
// Accepted: https://codeforces.com/contest/1389/submission/92463147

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
        int l, r;
        cin >> l >> r;
        if(2*l > r){
            cout << -1 << " " << -1 << "\n";
        }else{
            cout << l << " " << 2*l << "\n";
        }
    }
}
