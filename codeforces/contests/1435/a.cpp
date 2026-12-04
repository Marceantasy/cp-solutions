// 1435A - Finding Sasuke
// https://codeforces.com/contest/1435/problem/A
// Accepted: https://codeforces.com/contest/1435/submission/96661502

#include <bits/stdc++.h>

//  AAAAAAAAAAA

using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int sum = 0;
        vector<int> ans(n);
        vector<int> c(n);
        for(int i = 0; i<n; ++i){
            cin >> c[i];
        }
        for(int i = 0; i<n; i+=2){
            ans[i] = c[i+1];
            ans[i+1] = -(c[i]);
        }
        for(int i=0; i<n; ++i){
            cout << ans[i] << " ";
        }
        cout << "\n";
    }

}
