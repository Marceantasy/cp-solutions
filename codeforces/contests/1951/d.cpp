// 1951D - Buying Jewels
// https://codeforces.com/contest/1951/problem/D
// Accepted: https://codeforces.com/contest/1951/submission/317422768

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e6+5, M = 1e9+7;

void solve(){
    ll n, k;
    cin >> n >> k;
    if(n == k){
        cout << "YES\n1\n1\n";
        return;
    }
    if(n/2 == k){
        cout << "YES\n1\n2\n";
        return; 
    }
    if(n/2 + (n%2) == k){
        cout << "YES\n2\n2 1\n";
        return;
    }
    if((n-k+1)*2 <= n){
        cout << "NO\n";
        return;
    }
    cout << "YES\n2\n" << n-k+1 << " " << 1 << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
