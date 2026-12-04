// 2091E - Interesting Ratio
// https://codeforces.com/contest/2091/problem/E
// Accepted: https://codeforces.com/contest/2091/submission/312438473

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e7+5, M = 1e9+7;
ll cnt[mxN], is_prime[mxN];
 
void solve(){
    int n;
    cin >> n;
    ll ans = 0;
    for(int i = 2; i<=n; ++i){
        // cout << cnt[i] << " : " << i << "   DBG\n" ;
        ans += cnt[i];
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    memset(is_prime, 0, sizeof(is_prime));
    memset(cnt, 0, sizeof(cnt));
    for(int i = 2; i<mxN; ++i){
        if(!is_prime[i]){
            is_prime[i] = 1;
            for(int j = i; j<mxN; j+=i){
                is_prime[j] = 1;
                cnt[j]++;
            }
        }
    }
    cin >> T;
    while(T--){
        solve();
    }
}
