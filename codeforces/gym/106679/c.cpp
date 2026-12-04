// 106679C - Exchange Rate
// https://codeforces.com/gym/106679/problem/C
// Accepted: https://codeforces.com/gym/106679/submission/394989629

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
	ll t,c, k;
	cin >> t >> c >> k;
	if(t*k < c) cout << t*k << endl;
	else cout << c << endl;


}

signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std:: cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
