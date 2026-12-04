// 104777I - Points and Minimum Distance
// https://codeforces.com/gym/104777/problem/I
// Accepted: https://codeforces.com/gym/104777/submission/249530634

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(2*n);
    rep(i, 2*n) cin >> a[i];
    sort(a.begin(), a.end());
    vector<int> x, y;
    rep(i, n) x.push_back(a[i]);
    rep(i, n) y.push_back(a[n+i]);
    cout << a.back() + a[n-1] - a[0] - a[n] << "\n";
    rep(i, n){
        cout << x[i] << " " << y[i] << "\n";
    }
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
