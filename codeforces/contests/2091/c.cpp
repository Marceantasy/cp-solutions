// 2091C - Combination Lock
// https://codeforces.com/contest/2091/problem/C
// Accepted: https://codeforces.com/contest/2091/submission/312452640

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    if(n%2 == 0){
        cout << "-1\n";
        return;
    }
    vector<int> ans(n, -1);
    for(int i = 0; i<n; ++i){
        ans[i] = (2*i)%n;
    }
    
    rep(i, n){
        cout << ans[i]+1 << " ";
    }
    cout << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
 
    cin >> T;
    while(T--){
        solve();
    }
}
