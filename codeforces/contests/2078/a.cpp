// 2078A - Final Verdict
// https://codeforces.com/contest/2078/problem/A
// Accepted: https://codeforces.com/contest/2078/submission/309773585

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n, x;
    cin >> n >> x;
    ll sum = 0;
    rep(i, n){
        int xx;
        cin >> xx;
        sum += xx;
    }
    cout << (sum/n == x && sum%n == 0 ? "YES\n" : "NO\n");
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
