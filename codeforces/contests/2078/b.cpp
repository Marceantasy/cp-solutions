// 2078B - Vicious Labyrinth
// https://codeforces.com/contest/2078/problem/B
// Accepted: https://codeforces.com/contest/2078/submission/309779554

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> ans(n+1);
    ans[n] = n-1;
    ans[n-1] = n;
    for(int i = 1; i<=n-2; ++i){
        ans[i] = n - (k%2 == 0);
    }
    for(int i = 1; i<=n; ++i){
        cout << ans[i] << " ";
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
