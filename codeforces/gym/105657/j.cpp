// 105657J - Japanese Bands
// https://codeforces.com/gym/105657/problem/J
// Accepted: https://codeforces.com/gym/105657/submission/355240744

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 405, M = 1e9+7;
int a[mxN][2], msk_c[25], iv[50], dp[(1<<20) + 20];

ll CnR(int x, int y){
    if(y < 0 || y > x) return 0;
    ll res = 1;
    for(ll i = 1; i<=y; ++i){
        res *= (x-i+1);
        res %= M;
        res *= iv[i];
        res %= M;
    }
    return res;
}

void solve(){
    int n1, n2, m, k;
    cin >> n1 >> n2 >> m >> k;
    int s = 0;
    memset(msk_c, 0, sizeof(msk_c));
    rep(i, k){
        rep(j, 2){
            cin >> a[i][j], --a[i][j];
        }
        if(a[i][0] != a[i][1]){
            msk_c[a[i][0]] |= (1<<(a[i][1]));
            msk_c[a[i][1]] |= (1<<(a[i][0]));
        }else{
            s |= (1<<(a[i][0]));
        }
    }
    rep(mask, (1<<m)){
        dp[mask] = 0;
        if((mask & s) != s) continue;
        bool can = true;
        rep(j, m){
            if(!(mask&(1<<j)) && (mask & msk_c[j]) != msk_c[j]){
                can = false;
                break;
            }
        }
        if(can) dp[mask] = CnR(n2-1, __builtin_popcount(mask) - 1);
    }
    rep(j, m){
        rep(mask, 1<<m){
            if(!(mask & (1<<j))){
                dp[mask] += dp[mask ^ (1<<j)];
                dp[mask] %= M;
            }
        }
    }
    ll ans = 0;
    rep(mask, 1<<m){
        if((mask & s) != s) continue;
        int z = 0;
        bool can = true;
        rep(j, m){
            if(!(mask & (1<<j)) && (mask & msk_c[j]) != msk_c[j]){
                can = false;
                break;
            }
            if(mask & (1<<j)) z |= (mask & msk_c[j]) ^ msk_c[j];
        }
        if(can){
            ans += CnR(n1-1, __builtin_popcount(mask)-1) * dp[z] % M;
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
 
    iv[1] = 1;
    for(int i = 2; i<50; ++i){
        iv[i] = 1LL * iv[M%i] * (M - M/i) % M;
    }
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
