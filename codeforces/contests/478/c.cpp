// 478C - Table Decorations
// https://codeforces.com/contest/478/problem/C
// Accepted: https://codeforces.com/contest/478/submission/304768723

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    vector<ll> a(3);
    rep(i, 3) cin >> a[i];
    sort(a.begin(), a.end());
    cout << min((a[0]+a[1]+a[2])/3LL, a[0]+a[1]) << "\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
