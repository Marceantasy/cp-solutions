// 104990A - Apartment Tycoon
// https://codeforces.com/gym/104990/problem/A
// Accepted: https://codeforces.com/gym/104990/submission/248657797

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)


const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    ll a, b, c;
    cin >> a >> b >> c;
    ll sum = 0;
    int ans = 0;
    int cnt = 1;
    while(true){
        if(cnt >= c) break;
        ans++;
        sum += cnt*b;
        cnt += sum/a;
        sum %= a;
    }
    cout << ans << "\n"; 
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
