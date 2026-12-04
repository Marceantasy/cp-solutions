// 106252A - Square Kingdom
// https://codeforces.com/gym/106252/problem/A
// Accepted: https://codeforces.com/gym/106252/submission/353777160

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
 
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;
ll n, k, a, b;

bool f(ll x){
    ll cnt = 0;
    for(ll d = 1; ; ++d){
        __int128 term = (__int128)d * (2*b + a*d);
        if(term > x) break;
        ll num = x - (ll)term;
        ll den = 2*a*d;
        ll im = num / den;
        if(im < 1) break;
        cnt += min(n-d, im);
        if(cnt >= k) return 1;
    }
    return cnt >= k;
}

void solve(){
    cin >> n >> k >> a >> b;
    ll l = 0, r = 5e18, ans = 5e18;
    while(l <= r){
        ll m = l + (r-l)/2;
        if(f(m)){
            ans = m;
            r = m-1;
        }else{
            l = m+1;
        }
    }
    ll g = __gcd(ans, a);
    ans /= g;
    a /= g; 
    cout << ans << " " << a << "\n";
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
