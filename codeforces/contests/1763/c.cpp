// 1763C - Another Array Problem
// https://codeforces.com/contest/1763/problem/C
// Accepted: https://codeforces.com/contest/1763/submission/307457759

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    ll mx = 0;
    rep(i, n){
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    if(n >= 4){
        cout << n*mx << "\n";
        return;
    }else if(n == 2){
        cout << max(a[0]+a[1], 2*abs(a[0]-a[1])) << "\n";
        return;
    }else{
        ll ans = a[0]+a[1]+a[2];
        ans = max(ans, 3*a[0]);
        ans = max(ans, 3*a[2]);
        ans = max(ans, 3*abs(a[0]-a[2]));
        ans = max(ans, 3*abs(a[0]-a[1]));
        ans = max(ans, 3*abs(a[1]-a[2]));
        cout << ans << "\n";

    }

}

int main() {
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
