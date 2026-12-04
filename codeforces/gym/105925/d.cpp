// 105925D - Quantum Decoherence
// https://codeforces.com/gym/105925/problem/D
// Accepted: https://codeforces.com/gym/105925/submission/321810219

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1005, M = 1e9+7;

void solve(){
    int n;
    string s1, s2;
    int cnt1 = 0, cnt2 = 0;
    cin >> n >> s1 >> s2;
    rep(i, n){
        cnt1 += (s1[i] == '*');
        cnt2 += (s2[i] == '*');
    }
    cout << 1.0 - ((double)cnt2)/((double)cnt1) << "\n";

}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cout << fixed << setprecision(2);
    int T = 1;
 
    // cin >> T;
    while(T--){
        solve();
    }
}
