// 1776B - Vittorio Plays with LEGO Bricks
// https://codeforces.com/contest/1776/problem/B
// Accepted: https://codeforces.com/contest/1776/submission/194383807

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 305, M = 1e9+7;
int n;
ll dp[mxN][mxN], h, a[mxN];

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n >> h;
    memset(dp, 0x3f, sizeof(dp));
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        dp[i][i] = h;
    }
    if(h == 0){
        cout << 0;
        return 0;
    }
    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            for(int k = i; k<j; ++k){
                dp[i][j] = min(dp[i][j], dp[i][k]+dp[k+1][j]-max(0LL, h+1-(a[j]-a[i]+1)/2));
            }
        }
    }
    cout << dp[0][n-1] << "\n";
}
