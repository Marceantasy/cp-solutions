// 2156C - Maximum GCD on Whiteboard
// https://codeforces.com/contest/2156/problem/C
// Accepted: https://codeforces.com/contest/2156/submission/345575901

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1e6+5, M = 1e9+7;

void solve(){
    int n, k; 
    cin >> n >> k;
    vector<int> a(n), freq(n+4, 0), suff(n+4, 0);
    rep(i, n){
        cin >> a[i];
        freq[a[i]]++;
    }
    for(int i = n; i>=1; --i){
        suff[i] = freq[i];
        suff[i] += suff[i+1];
    }

    int ans = 1;
    for(int i = 2; i<=n; ++i){
        int cnt = freq[i];
        if(2*i <= n) cnt += freq[2*i];
        if(3*i <= n) cnt += freq[3*i];
        if(4*i <= n) cnt += suff[4*i];
        if(cnt+k >= n) ans = i;
    }    
    cout << ans << "\n";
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
