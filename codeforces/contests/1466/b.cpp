// 1466B - Last minute enhancements
// https://codeforces.com/contest/1466/problem/B
// Accepted: https://codeforces.com/contest/1466/submission/102807077

#include <bits/stdc++.h>

#define ll long long

// BBBBBBBBBBBBBBBBBB
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int mx = 0;
        int ans = 0;
        for(int i = 0, x; i<n; ++i){
            cin >> x;
            if(mx==x){
                ans++;
                mx = x+1;
            }
            if(mx<x){
                mx = x;
                ans++;
            }
        }
        cout << ans << "\n";

    }
}
