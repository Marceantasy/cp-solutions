// 1828C - Counting Orders
// https://codeforces.com/contest/1828/problem/C
// Accepted: https://codeforces.com/contest/1828/submission/205876113

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll ans = 1;
    rep(i, n){
        if(a[i] <= b[i]){
            cout << "0\n";
            return;
        }
    }
    ll idx = 0;
    rep(i, n){
        while(idx < n && a[i] > b[idx]){
            idx++;
        }
        ans *= idx-i;
        ans %= M;
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
