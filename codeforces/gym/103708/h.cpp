// 103708H - Hog Fencing
// https://codeforces.com/gym/103708/problem/H
// Accepted: https://codeforces.com/gym/103708/submission/187965385

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 7e4+5, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    if(n < 4){ 
        cout << 0;
        return;
    }
    int ans = 0;
    for(int i = 1; i<=1000; ++i){
        for(int j = 1; j<=1000; ++j){
            if(2*(i+j) <= n){
                ans = max(ans, i*j);
            }
        }
    }
    cout << ans;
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
