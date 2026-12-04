// 474D - Flowers
// https://codeforces.com/contest/474/problem/D
// Accepted: https://codeforces.com/contest/474/submission/109049962

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7;  
int dp[mxN+1]; 
ll sum[mxN+1];

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t, k; 
    cin >> t >> k;
    dp[0] = 1; 
    for(int i = 1; i<k; ++i){
        dp[i] = 1;
    }
    for(int i = k; i<=mxN; ++i){
        (dp[i] += dp[i-1] + dp[i-k])%=M; 
    }
    sum[1] = dp[1]; 
    for(int i = 2; i<=mxN; ++i){
        sum[i] += sum[i-1] + (ll)dp[i];
    }
    while(t--){
        int a, b; 
        cin >> a >> b; 
        cout << (sum[b]-sum[a-1])%M << "\n"; 
    }
}
