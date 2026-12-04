// 1743C - Save the Magazines
// https://codeforces.com/contest/1743/problem/C
// Accepted: https://codeforces.com/contest/1743/submission/176729499

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 
int dp[2][mxN];

void solve(){
    int n; 
	string s; 
	cin >> n >> s; 
	vector<int> a(n); 
	memset(dp, 0, sizeof(dp));
	for(int i = 0; i<n; ++i){
		cin >> a[i];
	}
	if(s[0] == '1'){
		dp[1][0] = a[0];
	}
	for(int i = 1; i<n; ++i){
		if(s[i] == '1'){
			dp[1][i] = max(dp[1][i], max(dp[1][i-1], dp[0][i-1])+a[i]); 
			dp[0][i] = max(dp[0][i], dp[0][i-1]+a[i-1]);
		}else{
			dp[0][i] = max(dp[0][i], max(dp[0][i-1], dp[1][i-1]));
		
		}
	}
	cout << max(dp[0][n-1], dp[1][n-1]) << "\n";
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
