// 1486D - Max Median
// https://codeforces.com/contest/1486/problem/D
// Accepted: https://codeforces.com/contest/1486/submission/306613248

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int n, k, a[mxN];

bool f(int x){
    vector<int> pref(n, 0);
    rep(i, n){
        pref[i] = (a[i] >= x ? 1 : -1);
        if(i) pref[i] += pref[i-1];
    }
    int mx = pref[k-1];
    int mn = 0;
    for(int i = k; i<n; ++i){
        mn = min(mn, pref[i-k]);
        mx = max(mx, pref[i] - mn);
    }
    return mx <= 0;
}

void solve(){
    cin >> n >> k;
    rep(i, n) cin >> a[i];
    int l = 0, r = n;
    f(3);
    while(l != r){
        int m = (l+r+1)/2;
        if(f(m)){
            r = m-1;
        }else{
            l = m;
        }
    }
    cout << l << "\n";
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
