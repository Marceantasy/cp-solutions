// 2218C - The 67th Permutation Problem
// https://codeforces.com/contest/2218/problem/C
// Accepted: https://codeforces.com/contest/2218/submission/369645799

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5 +5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    int x = 1, y = 3*n;
    rep(i, n){
        cout << x << " " << y-1 << " " << y << " ";
        x++;
        y-=2;
    }
    cout << "\n";

}

int main(){
    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
