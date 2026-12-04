// 2178B - Impost or Sus
// https://codeforces.com/contest/2178/problem/B
// Accepted: https://codeforces.com/contest/2178/submission/355328975

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    ll ans = (s[0] == 'u') + (s[n-1] == 'u');
    s[0] = s[n-1] = 's';
    for(int i = 1; i<n-1; ++i){
        if(s[i] == 'u' && s[i-1] == 'u'){
            s[i] = 's';
            ans++;
        }
    }
    cout << ans << "\n";

}       

signed main(){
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
