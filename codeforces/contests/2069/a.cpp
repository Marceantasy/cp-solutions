// 2069A - Was there an Array?
// https://codeforces.com/contest/2069/problem/A
// Accepted: https://codeforces.com/contest/2069/submission/306679849

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n;
    cin >> n;
    n-=2;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    bool can = true;
    for(int i = 2; i<n; ++i){
        if(a[i] == 1 && a[i-1] == 0 && a[i-2] == 1) can = false;
    }
    cout << (can ? "YES\n" : "NO\n");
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
