// 548E - Mike and Foam
// https://codeforces.com/contest/548/problem/E
// Accepted: https://codeforces.com/contest/548/submission/363227158

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 5e5+5, M = 998244353;
short mu[mxN] = {0,1};
ll cnt[mxN];
vector<int> divisors[mxN];

void mobius(){
    repx(i,1,mxN)if(mu[i])for(int j=i+i;j<mxN;j+=i)mu[j]-=mu[i];
}

void solve(){
    mobius();
    memset(cnt, 0, sizeof(cnt));
    int n, q;
    cin >> n >> q;
    vector<ll> a(n);
    ll N = 0;
    rep(i, n){
        cin >> a[i];
        N = max(N, a[i]);
    }
    vector<bool> active(n, false);
    ll ans = 0;
    while(q--){
        int idx;
        cin >> idx, --idx;
        if(active[idx]){
            active[idx] = false;
            for(int d : divisors[a[idx]]){
                ans -= mu[d] * (cnt[d]*(cnt[d]-1)/2);
                cnt[d]--;
                ans += mu[d] * (cnt[d]*(cnt[d]-1)/2);
            }
        }else{
            active[idx] = true;
            for(int d : divisors[a[idx]]){
                ans -= mu[d] * (cnt[d]*(cnt[d]-1)/2);
                cnt[d]++;
                ans += mu[d] * (cnt[d]*(cnt[d]-1)/2);
            }
        }
        cout << ans << "\n";
    }
 }


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    for(int d = 1; d<mxN; ++d){
        for(int d2 = d; d2<mxN; d2 += d){
            divisors[d2].push_back(d);
        }
    }
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
