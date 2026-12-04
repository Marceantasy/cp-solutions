// 105925J - Journey of the Particles
// https://codeforces.com/gym/105925/problem/J
// Accepted: https://codeforces.com/gym/105925/submission/321808818

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n), nxt(2*n, -1);
    rep(i, n){
        cin >> a[i];
        a.push_back(a[i]);
    }
    rep(i, 2*n) a[i] -= i*k;
    vector<ll> f;
    for(int i = 2*n-1; i>=0; --i){
        while(f.size() && a[i] <= a[f.back()]){
            f.pop_back();
        }
        if(f.size()){
            nxt[i] = f.back();
        }
        f.push_back(i);
    }
    rep(i, n){
        cout << nxt[i]%n + 1 << " ";
    }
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
