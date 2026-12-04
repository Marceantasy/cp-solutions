// 1400E - Clear the Multiset
// https://codeforces.com/contest/1400/problem/E
// Accepted: https://codeforces.com/contest/1400/submission/310811381

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;
ll n, a[mxN];

ll solve(int l, int r, ll x = 0){
    if(l > r) return 0;
    ll mn = 2e9;
    ll cnt = 0;
    vector<int> ids;
    ids.push_back(l);
    for(int i = l; i<=r; ++i){
        mn = min(mn, a[i]);
    }
    ll ops = mn-x;
    for(int i = l; i<=r; ++i){
        if(a[i] == mn){
            cnt += solve(ids.back(), i-1, x+ops);
            ids.push_back(i+1);
        }
    }
    cnt += solve(ids.back(), r, x+ops);
    return min(cnt + ops, 1LL*r-l+1);


}

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    ll ans = 0;
    vector<int> ids;
    ids.push_back(-1);
    for(int i = 0; i<n; ++i){
        if(a[i] == 0) ids.push_back(i);
    }
    ids.push_back(n);
    for(int i = 1; i<ids.size(); ++i){
        ans += solve(ids[i-1]+1, ids[i]-1, 0);
    }
    cout << ans << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
