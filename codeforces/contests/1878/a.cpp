// 1878A - How Much Does Daytona Cost?
// https://codeforces.com/contest/1878/problem/A
// Accepted: https://codeforces.com/contest/1878/submission/225276611

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 

void solve(){
    int n, k;
    cin >> n >> k;
    bool can = false;
    rep(i, n){
        int x;
        cin >> x;
        if(x == k) can = true;
    }
    cout << (can?"YES\n":"NO\n");
}


int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
