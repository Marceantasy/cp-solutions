// 1457A - Prison Break
// https://codeforces.com/contest/1457/problem/A
// Accepted: https://codeforces.com/contest/1457/submission/99846335

#include <bits/stdc++.h>

#define ll long long
//  AAAAAAAAAAA

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, m, r, c;
        cin >> n >> m >> r >> c;
        cout << max(n-r, r-1)+ max(m-c, c-1) << "\n";
    }
}
