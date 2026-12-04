// 2214D - Neural Feud
// https://codeforces.com/contest/2214/problem/D
// Accepted: https://codeforces.com/contest/2214/submission/369226747

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1005, M = 998244353;

void solve(){
    int n;
    cin >> n;
    vector<string> ans(9);
    ans[1] = "walk";
    ans[2] = "no";
    ans[3] = "no";
    ans[4] = "no";
    ans[5] = "yes";
    ans[6] = "yes";
    ans[7] = "backwards";
    ans[8] = "7";
    
    cout << ans[n] << "\n";
}

int main(){
    solve();
}
