// 698A - Vacations
// https://codeforces.com/contest/698/problem/A
// Accepted: https://codeforces.com/contest/698/submission/104538475

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    vector<ll> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    vector<vector<ll>> dp(n, vector<ll>(3)); 
    if(a[0]==1||a[0]==3) dp[0][1]++; 
    if(a[0]==2||a[0]==3) dp[0][2]++; 
    for(int i = 1; i<n; ++i){
        dp[i][0] = max(dp[i-1][0],max(dp[i-1][1],dp[i-1][2]));
		dp[i][1] = max(dp[i-1][0],dp[i-1][2]);
		if(a[i] == 1 || a[i] == 3){
            dp[i][1]++;
        }
        dp[i][2] = max(dp[i-1][0],dp[i-1][1]);
		if(a[i] == 2 || a[i] == 3){
            dp[i][2]++;
        }
    }
    cout << n - max(dp[n-1][0], max(dp[n-1][1],dp[n-1][2])) << "\n";
}
