// 104015A - Candies
// https://codeforces.com/gym/104015/problem/A
// Accepted: https://codeforces.com/gym/104015/submission/187862032

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n, a, b; 
    cin >> n >> a >> b; 
    int ans = 1e9;
    for(int i = 1; i<=1000; ++i){
        for(int j = i+1; j<=1000; ++j){
            if(a*i+b*j<=n){
                ans = min(ans, n-a*i-b*j);
            }
        }
    }
    cout << ans << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
