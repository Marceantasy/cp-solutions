// 895C - Square Subsets
// https://codeforces.com/contest/895/problem/C
// Accepted: https://codeforces.com/contest/895/submission/317421226

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e6+5, M = 1e9+7;

ll dp[2][(1<<19)+6];
ll cnt[2][71];
vector<int> primes;
ll f1[mxN], f2[mxN], iv[mxN];


bool is_prime(int x){
    for(int i = 2; i*i<=x; ++i){
        if(x%i == 0) return false;
    }
    return true;
}

ll CnR(int a, int b){
    return f1[a] * f2[b] % M * f2[a-b] % M; 
}

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), freq(71, 0), mask(71);
    for(int i = 1; i<=70; ++i){
        int mask_ = 0;
        rep(bit, 19){
            int cnt = 0;
            int flag = i;
            while(flag%primes[bit] == 0){ cnt++; flag/=primes[bit];}
            if(cnt == 0) continue;
            mask_ |= (cnt%2 == 1 ? (1<<bit) : 0);
        }
        mask[i] = mask_;
    }
    rep(i, n){
        cin >> a[i];
        freq[a[i]]++;
    }
    memset(cnt, 0, sizeof(cnt));
    for(int i = 1; i<=70; ++i){
        for(int x = 1, type = 1; x<=freq[i]; ++x, type = !type){
            cnt[type][i] += CnR(freq[i], x);
            cnt[type][i] %= M;
        }
    }

    memset(dp, 0, sizeof(dp));
    dp[0][0] = 1;
    for(int i = 1; i<=70; ++i){
        for(int mask_ = 0; mask_ < (1<<19); ++mask_){
            dp[1][mask_] = dp[0][mask_];
            dp[1][mask_] += dp[0][mask_]*cnt[0][i];
            dp[1][mask_] %= M;
            dp[1][mask_] += dp[0][mask_^mask[i]]*cnt[1][i];
            dp[1][mask_] %= M;
        }
        for(int mask_ = 0; mask_ < (1<<19); ++mask_){
            dp[0][mask_] = dp[1][mask_];
            dp[1][mask_] = 0;
        }
    }
    cout << dp[0][0]-1 << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    for(int i = 2; i<=70; ++i){
        if(is_prime(i)) primes.push_back(i);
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
    // cin >> T;
    while(T--){
        solve();
    }
}
