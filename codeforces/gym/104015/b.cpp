// 104015B - Computer Game
// https://codeforces.com/gym/104015/problem/B
// Accepted: https://codeforces.com/gym/104015/submission/187863718

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 
int n; 
bool dp[2][105];

void solve(){
    memset(dp, 0, sizeof(dp));
    cin >> n; 
    string s1, s2; 
    cin >> s1 >> s2; 
    dp[0][0] = 1; 
    if(s2[0] == '0'){
        dp[1][0] = 1;
    }
    for(int i = 1; i<n; ++i){
        if(s1[i] == '0'){
            dp[0][i] = dp[0][i-1] | dp[1][i-1];
        }
        if(s2[i] == '0'){
            dp[1][i] = dp[0][i-1] | dp[1][i-1];
        }
    }
    cout << (dp[1][n-1]?"YES":"NO");

}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(6);
    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
