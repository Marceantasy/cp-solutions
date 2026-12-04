// 1866A - Ambitious Kid
// https://codeforces.com/contest/1866/problem/A
// Accepted: https://codeforces.com/contest/1866/submission/246314911

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5;

void solve(){
    int n, ans = 1e9;
    cin >> n;
    rep(i, n){
        int x;
        cin >> x;
        ans = min(ans, abs(x));
    }
    cout << ans << "\n";
}

int main() {
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }   
}
