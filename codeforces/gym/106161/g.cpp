// 106161G - GCD of Subsets
// https://codeforces.com/gym/106161/problem/G
// Accepted: https://codeforces.com/gym/106161/submission/354023386

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int ll
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, k, m;
    cin >> n >> k >> m;
    int ans = 1;
    if(k == 1){
        n--;
        if(m >= n) ans += n;
        else{
            ans += m;
            n-=m;
            ans += n/2;
        }
        cout << ans << "\n";
    }else{
        int x = n/k;
        x--;
        if(x%2 == 1) x--;
        n--;
        if(m >= n) ans += n;
        else{
            ans += m;
            n -= m;
            ans += min(x, n)/2;
        }
        cout << ans << "\n";
    }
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
