// 104782G - Minimize Sum
// https://codeforces.com/gym/104782/problem/G
// Accepted: https://codeforces.com/gym/104782/submission/248786561

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
ll a[mxN]; 

void solve(){
    int n;
    cin >> n;
    ll sum = 0;
    rep(i, n){
        cin >> a[i];
        sum += a[i];
    }
    sort(a, a+n-1);
    reverse(a, a+n-1);
    sum -= a[0];
    sum -= a[n-1];
    cout << sum << "\n";
}

signed main(){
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
