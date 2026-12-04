// 1418C - Mortal Kombat Tower
// https://codeforces.com/contest/1418/problem/C
// Accepted: https://codeforces.com/contest/1418/submission/107089264

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        vector<int> a(n+1);
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        vector<ar<int, 2>> dp(n+1, {INF, INF}); 
        dp[0][1] = 0; 
        for(int i = 0; i<n; i++){
            for(int who = 0; who<2; who++){
                for(int fight = 1; fight <= min(n-i, 2); fight++){
                    int hard = a[i] + (fight==2?a[i+1]:0); 
                    dp[i+fight][!who] = min(dp[i+fight][!who], dp[i][who]+ who * hard); 
                }
            }
        }
        cout << min(dp[n][0], dp[n][1]) << "\n"; 
    }
}
