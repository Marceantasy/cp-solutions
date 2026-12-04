// 1703E - Mirror Grid
// https://codeforces.com/contest/1703/problem/E
// Accepted: https://codeforces.com/contest/1703/submission/163844592

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 
char s[105][105]; 

void solve(){
    int n; 
    cin >> n; 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            cin >> s[i][j];
        }
    }
    int ans = 0; 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            int flag = 0; 
            flag += (s[i][j] == '1');
            flag += (s[n-1-j][i] == '1');
            flag += (s[n-1-i][n-1-j] == '1');
            flag += (s[j][n-1-i] == '1');
            ans += min(flag, 4-flag);
        }
    }
    cout << ans/4 << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);


    int t; 
    cin >> t; 
    while(t--){
        solve();
    }    
}
