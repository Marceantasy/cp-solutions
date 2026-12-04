// 104768M - Flipping Cards
// https://codeforces.com/gym/104768/problem/M
// Accepted: https://codeforces.com/gym/104768/submission/265941525

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 3e5+5, M = 1e9+7;
ll a[mxN], b[mxN], prefa[mxN], prefb[mxN];
int n;

bool f(ll m){
    ll mx = 0, res = -1e9;
    for(int i = 0; i<n; ++i){
        prefa[i] = (a[i] >= m);
        prefb[i] = (b[i] >= m);
        if(i){
            prefa[i] += prefa[i-1];
            prefb[i] += prefb[i-1];
        }
        mx = max(mx, prefa[i]-prefb[i]);
        res = max(res, mx + prefb[i] - prefa[i]);
    }
    return prefa[n-1] >= (n+1)/2 - res;
    
}

void solve(){
    cin >> n;
    rep(i, n){
        cin >> a[i] >> b[i];
    }
    ll l = 0, r = 1e9;
    while(l != r){
        ll m = (l+r+1)/2;
        if(f(m)){
            l = m;
        }else{
            r = m-1;
        }
    }
    cout << l << "\n";
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
