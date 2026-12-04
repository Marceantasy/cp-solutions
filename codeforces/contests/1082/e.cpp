// 1082E - Increasing Frequency
// https://codeforces.com/contest/1082/problem/E
// Accepted: https://codeforces.com/contest/1082/submission/324565696

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 5e5+5, M = 1e9+7;
int mn[mxN], a[mxN], freq[mxN];


void solve(){
    int n, c;
    cin >> n >> c;
    rep(i, n) cin >> a[i];
    memset(mn, 0x3f, sizeof(mn));
    memset(freq, 0, sizeof(freq));
    int ans = 0;
    rep(i, n){
        mn[a[i]] = min(mn[a[i]], freq[a[i]] - freq[c]);
        freq[a[i]]++;
        ans = max(ans, freq[a[i]] - freq[c] - mn[a[i]]);
    }
    cout << ans + freq[c];
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
