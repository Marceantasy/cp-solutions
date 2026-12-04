// 2149A - Be Positive
// https://codeforces.com/contest/2149/problem/A
// Accepted: https://codeforces.com/contest/2149/submission/340372957

#pragma GCC optimize("Ofast")
#pragma GCC target("avx2")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
 
void solve(){
    int n;
    cin >> n;
    int cnt0 = 0;
    int cnt1 = 0;
    rep(i, n){
        int x;
        cin >> x;
        cnt0 += (x == 0);
        cnt1 += (x == -1);
    }
    ll ans = cnt0 + 2*(cnt1 % 2 == 1);
    cout << ans << "\n";
}
 
int main(){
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
