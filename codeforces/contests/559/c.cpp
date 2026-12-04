// 559C - Gerald and Giant Chess
// https://codeforces.com/contest/559/problem/C
// Accepted: https://codeforces.com/contest/559/submission/307602317

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7;
ll dp[mxN], f1[mxN], f2[mxN], iv[mxN];
pair<ll, ll> a[mxN];

ll nCr(ll a, ll b){
    return f1[a]*f2[b]%M*f2[a-b]%M;
}

void solve(){
    ll n, m, k;
    cin >> n >> m >> k;
    rep(i, k){
        cin >> a[i].first >> a[i].second, --a[i].first, --a[i].second;
    }
    a[k++] = {n-1, m-1};
    sort(a, a+k);
    if(a[0] == make_pair(0LL, 0LL)){
        cout << "0\n";
        return;
    }
    rep(i, k){
        dp[i] = nCr(a[i].first+a[i].second, a[i].second);
        rep(j, i){
            if(a[j].first <= a[i].first && a[j].second <= a[i].second){
                dp[i] -= dp[j]*nCr(a[i].first+a[i].second-a[j].first-a[j].second, a[i].first-a[j].first);
                dp[i] %= M;
                dp[i] += M;
                dp[i] %= M; 
            }
        }
    }
    cout << dp[k-1];
    
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    iv[1] = 1;
    for(int i = 2; i<mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i<mxN;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }


    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
