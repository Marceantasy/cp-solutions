// 1676C - Most Similar Words
// https://codeforces.com/contest/1676/problem/C
// Accepted: https://codeforces.com/contest/1676/submission/156664223

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n, m; 
    cin >> n >> m; 
    vector<string> s(n); 
    for(int i = 0; i<n; ++i){
        cin >> s[i];
    }
    int ans = 1e9;
    for(int i = 0; i<n; ++i){
        for(int j = i+1; j<n; ++j){
            int cnt = 0;
            for(int k = 0; k<m; ++k){
                cnt += abs((s[i][k]-'a')-(s[j][k]-'a'));
            }
            ans = min(ans, cnt);
        }
    }
    cout << ans << "\n";
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
