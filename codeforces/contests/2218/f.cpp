// 2218F - The 67th Tree Problem
// https://codeforces.com/contest/2218/problem/F
// Accepted: https://codeforces.com/contest/2218/submission/369709303

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;


void solve(){
    int x, y;
    cin >> x >> y;
    int n = x+y;
    vector<pair<int, int>> ans;
    if(n % 2 == 0){
        if(x == 0){
            cout << "NO\n";
            return;
        }
        if(x > y){
            cout << "NO\n";
            return;
        }
        int f1 = x-1;
        int f2 = y-x+1;
        int act = 2;
        rep(i, f1){
            ans.push_back({1, act});
            ans.push_back({act, act+1});
            act += 2;
        }
        rep(i, f2){
            ans.push_back({1, act});
            act++;
        }
    }else{
        if(x > y-1){
            cout << "NO\n";
            return;
        }
        int f1 = x;
        int f2 = y-x-1;
        int act = 2;
        rep(i, f1){
            ans.push_back({1, act});
            ans.push_back({act, act+1});
            act += 2;
        }
        rep(i, f2){
            ans.push_back({1, act});
            act++;
        }
    }

    cout << "YES\n";
    for(pair<int, int> v : ans){
        cout << v.first << " " << v.second << "\n";
    }
}

int main(){
    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
