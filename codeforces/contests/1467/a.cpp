// 1467A - Wizard of Orz
// https://codeforces.com/contest/1467/problem/A
// Accepted: https://codeforces.com/contest/1467/submission/103836714

#include <bits/stdc++.h>

#define ll long long
//  AAAAAAAAAAA

using namespace std;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        cout << 9;
        for(int i = 1, j = 8; i<n; ++i, ++j){
            if(j == 10){
                j = 0;
            }
            cout << j;
        }
        cout << "\n";
    }
}
