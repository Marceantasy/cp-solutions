// 1948A - Special Characters
// https://codeforces.com/contest/1948/problem/A
// Accepted: https://codeforces.com/contest/1948/submission/251420583

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    if(n&1){
        cout << "NO\n";
        return; 
    }
    cout << "YES\n";
    for(char c = 'A', cnt = 0; cnt < n; cnt += 2, ++c){ 
        cout << c << c;
    }
    cout << "\n";
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
