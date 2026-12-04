// 2022A - Bus to Pénjamo
// https://codeforces.com/contest/2022/problem/A
// Accepted: https://codeforces.com/contest/2022/submission/285703212

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n, r;
    cin >> n >> r;
    vector<int> a(n);
    int ans = 0;
    int tot = r;
    int cnt = 0;
    rep(i, n){
        cin >> a[i];
        ans += (a[i]/2)*2;
        tot -= (a[i]/2);
        a[i] %= 2;
        cnt += a[i];
    }
    ans += cnt - 2*max(0, cnt-tot);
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
