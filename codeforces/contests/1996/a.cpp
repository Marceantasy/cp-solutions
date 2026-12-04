// 1996A - Legs
// https://codeforces.com/contest/1996/problem/A
// Accepted: https://codeforces.com/contest/1996/submission/272739971

#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const ll mxN = 1e5+5, inf = 1e9;
 
void solve(){   
    int n;
    cin >> n;
    int ans = n/4;
    n%=4;
    ans += (n > 0);
    cout << ans << '\n';
}
 
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
