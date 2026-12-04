// 2211D - AND-array
// https://codeforces.com/contest/2211/problem/D
// Accepted: https://codeforces.com/contest/2211/submission/368574247

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;
ll f1[mxN], f2[mxN], iv[mxN];

ll nCr(int a, int b){
    return f1[a]*f2[b]%M*f2[a-b]%M;
}

void solve(){
    int n;
    cin >> n;
    vector<ll> b(n+1);
    for(int i = 1; i<=n; ++i){
        cin >> b[i];
    }
    vector<ll> ff(n+1, 0);
    for(int x = n; x>=1; --x){
        if(b[x] == 0) continue;
        ff[x] = b[x];
        for(int k = 1; k<x; ++k){
            b[k] -= nCr(x, k) * b[x];
            b[k] %= M;
            b[k] += M;
            b[k] %= M;
        }
    }

    vector<ll> a(n, 0);
    for(int x = 1; x<=n; ++x){
        if(ff[x]){
            rep(i, x) a[i] += ff[x];
        }
    }
    rep(i, n){
        cout << a[i] << " ";
    }
    cout << "\n";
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
