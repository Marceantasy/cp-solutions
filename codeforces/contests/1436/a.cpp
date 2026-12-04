// 1436A - Reorder
// https://codeforces.com/contest/1436/problem/A
// Accepted: https://codeforces.com/contest/1436/submission/96540854

#include <bits/stdc++.h>

//  AAAAAAAAAAA

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        int sum = 0;
        for(int i = 0; i<n; ++i){
            int x;
            cin >> x;
            sum += x;
        }
        cout << (sum==m?"YES\n" : "NO\n");
    }
}
