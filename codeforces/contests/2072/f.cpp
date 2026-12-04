// 2072F - Goodbye, Banker Life
// https://codeforces.com/contest/2072/problem/F
// Accepted: https://codeforces.com/contest/2072/submission/308013112

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
 
void solve(){
    int n, k;
    cin >> n >> k;
    for(int i = 0; i<n; ++i){
        cout << (((n-1)&i) == i ? k : 0) << " ";
    }
    cout << "\n";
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
