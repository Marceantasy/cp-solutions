// 1861A - Prime Deletion
// https://codeforces.com/contest/1861/problem/A
// Accepted: https://codeforces.com/contest/1861/submission/221282124

// codigo problema A
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int tin[10];


void solve(){
    string s;
    cin >> s;
    int cnt = 0;
    rep(i, s.size()){
        tin[s[i]-'0'] = cnt++;
    }
    if(tin[1] > tin[3]){
        cout << "31\n";
    }else{
        cout << "13\n"; 
    }
}

int main(){ 
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
