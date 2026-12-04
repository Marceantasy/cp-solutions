// 706C - Hard problem
// https://codeforces.com/contest/706/problem/C
// Accepted: https://codeforces.com/contest/706/submission/124900576

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+1, M = 1e9+7;
ll dp[mxN][2]; 
int energy[mxN], n;
string s[mxN][2]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> energy[i]; 
    }
    for(int i = 0; i<n; ++i){
        cin >> s[i][0]; 
        s[i][1] = s[i][0]; 
        reverse(s[i][1].begin(), s[i][1].end());
        for(int type = 0; type < 2; ++type){
            dp[i][type] = 1e18;
            for(int k = 0; k<2; ++k){
                if(s[i][type] >= s[i-1][k]){
                    dp[i][type] = min(dp[i][type], dp[i-1][k] + type * energy[i]);
                }
            }
        }
    }
    ll ans = min(dp[n-1][0], dp[n-1][1]);
    cout << (ans >= 1e18?-1:ans) << "\n";

}
