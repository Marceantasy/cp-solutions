// 105562F - Flowing Fountain
// https://codeforces.com/gym/105562/problem/F
// Accepted: https://codeforces.com/gym/105562/submission/319295134

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
ll nxt[mxN], sz[mxN], a[mxN], n, q;

ll add(ll l, ll x){
    if(a[l] - sz[l] >= x){
        sz[l] += x;
        return l;
    }else{
        ll f = a[l] - sz[l];
        x -= f;
        sz[l] += f;
        int pp = add(nxt[l], x);
        nxt[l] = pp;
        return pp;
    }
}

void solve(){  
    cin >> n >> q;
    rep(i, n) cin >> a[i];
    vector<ll> f;
    for(int i = n-1; i>=0; --i){
        while(f.size() && a[f.back()] <= a[i]) f.pop_back();
        if(f.size()) nxt[i] = f.back();
        else nxt[i] = n;
        f.push_back(i);
    }
    a[n] = 1e18;
    nxt[n] = n;
    memset(sz, 0, sizeof(sz));
    while(q--){
        char qt;
        cin >> qt;
        if(qt == '+'){
            ll l, x;
            cin >> l >> x, --l;
            add(l, x);
        }else{
            int l;
            cin >> l, --l;
            cout << sz[l] << "\n";
        }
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
