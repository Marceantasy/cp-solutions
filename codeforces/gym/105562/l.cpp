// 105562L - Limited Library
// https://codeforces.com/gym/105562/problem/L
// Accepted: https://codeforces.com/gym/105562/submission/319291212

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
ll n, m, x, y, a[mxN], b[mxN];

bool f(int xx){
    int ida = 0;
    int idb = 0;
    int used = 0;
    for( ; ida<m && idb<xx; ){
        if(a[ida] <= b[idb]){
            used++;
            ++ida;
        }else{
            ++idb;
            used = 0;
        }
        if(used == y){
            used = 0;
            idb++;
        }
    }
    used = 0;
    for( ; ida<m && idb<n;){
        if(a[ida] <= b[idb]){
            used++;
            ida++;
        }else{
            ++idb;
            used = 0;
        }
        if(used == x){
            used = 0;
            idb++;
        }
    }
    return ida == m;
}

void solve(){   
    cin >> n >> m >> x >> y;
    rep(i, n) cin >> b[i];
    rep(i, m) cin >> a[i];
    sort(a, a+m);
    sort(b, b+n);
    int l = 0, r = n;
    while(l != r){
        int mid = (l+r+1)/2;
        if(f(mid)) l = mid;
        else r = mid-1;
    }
    if(f(l)){
        cout << l << "\n";
    }else{
        cout << "impossible";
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
