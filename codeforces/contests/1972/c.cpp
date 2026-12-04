// 1972C - Permutation Counting
// https://codeforces.com/contest/1972/problem/C
// Accepted: https://codeforces.com/contest/1972/submission/258889934

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;
ll a[mxN], n, k;

ll f(ll m){
    ll res = 0;
    for(int i = 0; i<n; ++i){
        if(a[i] < m) res += m-a[i];
    }
    return res;
}

void solve(){
    cin >> n >> k;
    rep(i, n){
        cin >> a[i];
    }
    ll l = 1, r = 1e13;
    while(l != r){
        ll m = (l+r+1)/2;
        if(f(m) <= k){
            l = m;
        }else{
            r = m-1;
        }
    }
    ll rem = k-f(l);
    ll ans2 = 0;
    for(int i = 0; i<n; ++i){
        if(a[i] > l){
            ans2++;
        }else{
            if(rem > 0){
                rem--;
                ans2++;
            }
        }
    }
    //cout << l << " " << ans2 << "\n";
    cout << l*n+ans2-(n-1) << "\n";
}
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
