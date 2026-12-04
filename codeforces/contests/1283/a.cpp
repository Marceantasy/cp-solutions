// 1283A - Minutes Before the New Year
// https://codeforces.com/contest/1283/problem/A
// Accepted: https://codeforces.com/contest/1283/submission/330978315

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 1e5+5;


void solve() {
    int tot = 24*60;
    int a, b;
    cin >> a >> b;
    cout << tot - (a*60 + b) << "\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;

    while(t--)
        solve();
}
