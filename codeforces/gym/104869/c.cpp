// 104869C - Swiss Stage
// https://codeforces.com/gym/104869/problem/C
// Accepted: https://codeforces.com/gym/104869/submission/336931701

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
 
void solve(){
    int a, b;
    cin >> a >> b;
    int ans = 0;
    while(a < 3){
        if(a == 2 || b == 2) ans += 2;
        else ans++;
        a++;
    }
    cout << ans;
}
 
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
