// 104197A - Adjacent Product Sum
// https://codeforces.com/gym/104197/problem/A
// Accepted: https://codeforces.com/gym/104197/submission/284087634

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n);
    rep(i, n) cin >> a[i];
    sort(a.rbegin(), a.rend());
    for(int i = 0, j = n-1; i<=j; ++i, --j){
        b[i] = a.back();
        a.pop_back();
        if(a.size()){
            b[j] = a.back();
            a.pop_back();
        }
    }
    ll ans = b.back()*b[0];
    rep(i, n-1){
        ans += b[i]*b[i+1];
    }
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
