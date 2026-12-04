// 103708K - Kilo Waste
// https://codeforces.com/gym/103708/problem/K
// Accepted: https://codeforces.com/gym/103708/submission/187963280

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 7e4+5, M = 1e9+7; 
bool dp[mxN];
int n, m, a[55]; 

void solve(){
    cin >> n >> m;
    for(int i = 0; i<m; ++i){
        cin >> a[i];
    }
    memset(dp, 0, sizeof(dp));
    dp[0] = 1;
    for(int i = 1; i<mxN; ++i){
        for(int j = 0; j<m; ++j){
            if(a[j] <= i){
                dp[i] |= dp[i-a[j]];
            }
        }
    }
    for(int rep = 0; rep<n; ++rep){
        int x; 
        cin >> x; 
        for(int i = x, cnt = 0; cnt<1000; ++i, cnt++){
            if(dp[i]){
                cout << cnt << "\n";
                break; 
            }
        }
    }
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
