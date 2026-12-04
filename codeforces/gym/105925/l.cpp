// 105925L - qPhones Production Line
// https://codeforces.com/gym/105925/problem/L
// Accepted: https://codeforces.com/gym/105925/submission/321810797

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1005, M = 1e9+7;

void solve(){
    ll M;
    cin >> M;
    cout << ceil(log2(M*8000000)) << "\n";

}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    // cout << fixed << setprecision(2);
    int T = 1;
 
    // cin >> T;
    while(T--){
        solve();
    }
}
