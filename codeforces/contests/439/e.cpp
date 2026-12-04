// 439E - Devu and Birthday Celebration
// https://codeforces.com/contest/439/problem/E
// Accepted: https://codeforces.com/contest/439/submission/363348528

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7;
ll f1[mxN], f2[mxN], iv[mxN];
vector<int> divs[mxN];
ll nCr(int a, int b){
    if(b < 0 || b > a) return 0;
    return f1[a]*f2[b]%M*f2[a-b]%M;
}

short mu[mxN] = {0,1};
void mobius(){
    repx(i,1,mxN)if(mu[i])for(int j=i+i;j<mxN;j+=i)mu[j]-=mu[i];
}

void solve(){
    int n, f;
    cin >> n >> f;
    ll ans = 0;
    for(int d : divs[n]){
        // ll x = nCr(n/d-1, f-1);
        ans += mu[n/d]*nCr(d-1, f-1);
        ans %= M;
        ans += M;
        ans %= M;
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//  freopen("input.txt", "r", stdin);
//  freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    mobius();
    for(int i = 1; i<mxN; ++i){
        for(int j = i; j<mxN; j+=i){
            divs[j].push_back(i);
        }
    }

    iv[1] = 1;
    for(int i = 2; i<mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i<mxN;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
