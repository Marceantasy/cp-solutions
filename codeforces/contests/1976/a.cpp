// 1976A - Verify Password
// https://codeforces.com/contest/1976/problem/A
// Accepted: https://codeforces.com/contest/1976/submission/263272855

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 998244353;


void solve(){
    int n;
    string s;
    cin >> n >> s;
    bool can = true;
    for(int i = 1; i<n; ++i){
        if(s[i] < s[i-1] || (isdigit(s[i]) && isalpha(s[i-1]))){
            can = false;
        }
    }
    cout << (can ? "YES\n" : "NO\n");
}

 
int main(){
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
