// 1692A - Marathon
// https://codeforces.com/contest/1692/problem/A
// Accepted: https://codeforces.com/contest/1692/submission/160522755

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int a, b, c, d; 
    cin >> a >> b >> c >> d; 
    int ans = 0; 
    ans += (a<b);
    ans += (a<c);
    ans += (a<d);
    cout << ans << "\n";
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
