// 1676A - Lucky?
// https://codeforces.com/contest/1676/problem/A
// Accepted: https://codeforces.com/contest/1676/submission/156622267

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    string s; 
    cin >> s; 
    int sum1 = 0, sum2 = 0; 
    for(int i = 0; i<3; ++i){
        sum1 += s[i]-'0';
    }
    for(int i = 3; i<6; ++i){
        sum2 += s[i]-'0'; 
    }
    cout << (sum1 == sum2?"YES":"NO") << "\n";
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
