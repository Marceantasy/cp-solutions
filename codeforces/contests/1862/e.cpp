// 1862E - Kolya and Movie Theatre
// https://codeforces.com/contest/1862/problem/E
// Accepted: https://codeforces.com/contest/1862/submission/220291111

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7; 
ll n, m, d, a[mxN];

void solve(){
    cin >> n >> m >> d;
    ll ans = 0;
    rep(i, n){
        cin >> a[i];
    }
    multiset<ll> v;
    ll sum = 0;
    for(ll i = 0; i<n; ++i){
        if(v.size() < m && a[i] > 0){
            sum += a[i];
            v.insert(a[i]);
            ans = max(ans, sum - d*(i+1));
            continue;
        }
        if(v.size() == m && a[i] > *v.begin() && a[i] > 0){
            sum -= *v.begin();
            sum += a[i];
            v.erase(v.begin());
            v.insert(a[i]);
        }
        ans = max(ans, sum - d*(i+1));
    }
    cout << ans << '\n';
}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
