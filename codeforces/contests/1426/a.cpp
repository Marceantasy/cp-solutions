// 1426A - Floor Number
// https://codeforces.com/contest/1426/problem/A
// Accepted: https://codeforces.com/contest/1426/submission/94070923

#include <bits/stdc++.h>

//  AAAAAAAAAAA

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin >> n >> x;
        int ans = 1;
        n-=2;
        while(n > 0){
            n -= x;
            ans++;
        }

        cout << ans << "\n";
    }
}
