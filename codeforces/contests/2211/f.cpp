// 2211F - Learning Binary Search
// https://codeforces.com/contest/2211/problem/F
// Accepted: https://codeforces.com/contest/2211/submission/368801052

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e6+5, M = 676767677;
ll f1[mxN], f2[mxN], iv[mxN], n, m, ans, diff[mxN];

ll nCr(int a, int b){
    if(a < b || b < 0) return 0;
    return f1[a]*f2[b]%M*f2[a-b]%M;
}

void dfs(ll l, ll r){
    if(l > r) return;
    ll mid = (l+r)/2;
    diff[l-1]++;
    diff[r+1]--;
    if(l > 1 && r < n){
        ans -= (((((nCr(n+m-1, n)%M) - (nCr(n+m-1-(r-l+2), n-(r-l+2))%M))%M)+M)%M);
        ans %= M;
        ans += M;
        ans %= M;
    }
    dfs(l, mid-1);
    dfs(mid+1, r);
}

void solve(){
    cin >> n >> m;
    rep(i, n+5){
        diff[i] = 0;
    }
    ans = nCr(n+m-1, n);
    dfs(1, n);
    ll sm = 0;
    ll f1 = nCr(n+m-1, n) - nCr(n+m-2, n-1);
    f1 %= M;
    f1 += M;
    f1 %= M;

    rep(i, n){
        sm += diff[i];
        if(i && i<n){
            ans += sm*f1%M;
            ans %= M;
            ans += M; 
            ans %= M;
        }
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
    iv[1] = 1;
    for(int i = 2; i<mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i<mxN;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }
    while(T--){
        solve();
    }
}
