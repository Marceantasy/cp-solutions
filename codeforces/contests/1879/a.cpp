// 1879A - Rigged!
// https://codeforces.com/contest/1879/problem/A
// Accepted: https://codeforces.com/contest/1879/submission/224883482

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    rep(i, n){
        cin >> a[i] >> b[i];
    }
    bool can = true;
    for(int i = 1; i<n; ++i){
        if(a[i] >= a[0] && b[i] >= b[0]){
            can = false;
        }
    }
    if(can){
        cout << a[0] << "\n";
    }else{
        cout << "-1\n";
    }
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
