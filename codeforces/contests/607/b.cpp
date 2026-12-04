// 607B - Zuma
// https://codeforces.com/contest/607/problem/B
// Accepted: https://codeforces.com/contest/607/submission/143264630

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 501, M = 1e9+7;
int n, a[mxN], dp[mxN][mxN];

int main(){
    cin >> n; 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            if(i == j){
                dp[i][j] = 1;
            }
            if(i > j){
                dp[i][j] = 0;
            }
            if(i<j){
                dp[i][j] = 1e9;
            }
        }
    }
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            dp[i][j] = min(dp[i][j], dp[i+1][j]+1);
            if(a[i] == a[i+1]){
                dp[i][j] = min(dp[i][j], dp[i+2][j]+1);
            }
            for(int k = i+2; k<=j; ++k){
                if(a[i] == a[k]){
                    dp[i][j] = min(dp[i][j], dp[i+1][k-1] + dp[k+1][j]);
                }
            }
        }
    }
    cout << dp[0][n-1] << "\n";
}
