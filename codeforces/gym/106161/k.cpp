// 106161K - K-Coverage
// https://codeforces.com/gym/106161/problem/K
// Accepted: https://codeforces.com/gym/106161/submission/354377931

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e6+5, M = 1e9+7;
ll n, m, k, a[mxN], freq[mxN], q[mxN], val[mxN];
bool f[mxN]; 

void init(int lim){
    rep(i, 4*lim+6){
        freq[i] = 0; 
        f[i] = false;
    }
}

void solve(){
    cin >> n >> m >> k;
    init(n);
    rep(i, n){
        cin >> a[i];
        f[a[i]] = 1;
        freq[a[i]]++;
        freq[a[i]+m]--;
    }
    rep(i, 4*n+2){
        if(i) freq[i] += freq[i-1];
    }
    vector<ll> s1(4*n+2, 0), s2(4*n+2, 0);
    s1[4*n] = s2[4*n] = 0;
    for(int i = 4*n; i>=0; --i){
        s1[i] = (freq[i] == k+1) - (freq[i] == k);
        s2[i] = (freq[i] == k-1) - (freq[i] == k);
        s1[i] += s1[i+1];
        s2[i] += s2[i+1]; 
    }
    ll ans = 0;
    int hd = 1, tl = 0;
    for(int i = 3*n; i>=0; --i){
        val[i] = s1[i] + s2[i+m];
        while(hd <= tl && q[hd] >= i+m+1) hd++;
        while(hd <= tl && val[i] < val[q[tl]]) tl--;
        q[++tl] = i; 
        if(f[i]) ans = max(ans, val[i] - val[q[hd]]);
    }
    hd = 1, tl = 0;
    for(int i = 0; i<=2*n; ++i){
        val[i] = s2[i] + s1[i+m];
        while(hd <= tl && q[hd] <= i-m-1) hd++;
        while(hd <= tl && val[i] > val[q[tl]]) tl--;
        q[++tl] = i;
        if(f[i]) ans = max(ans, val[q[hd]] - val[i]);
    }

    ll mx = -1e9;
    for(int i = 2*n; i>=0; --i){
        mx = max(mx, s2[i+m] - s2[i+2*m]);
        if(f[i]) ans = max(ans, s1[i] - s1[i+m] + mx);
    }

    mx = -1e9;
    for(int i = m; i<=2*n; ++i){
        mx = max(mx, s2[i-m] - s2[i]);
        if(f[i]) ans = max(ans, s1[i] - s1[i+m] + mx);
    }

    rep(i, 4*n+6){
        ans += freq[i] == k;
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
