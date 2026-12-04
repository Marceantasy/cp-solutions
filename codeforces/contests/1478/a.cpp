// 1478A - Nezzar and Colorful Balls
// https://codeforces.com/contest/1478/problem/A
// Accepted: https://codeforces.com/contest/1478/submission/108143904

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

int cnt[110];

int main(){  
    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        int ans = 0; 
        for(int i = 0; i<=n; ++i){
            cnt[i] = 0; 
        }
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            cnt[x]++;
            ans = max(ans, cnt[x]); 
        }
        cout << ans << "\n";
    }
}
