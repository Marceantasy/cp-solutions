// 105632F - Infinite Loop
// https://codeforces.com/gym/105632/problem/F
// Accepted: https://codeforces.com/gym/105632/submission/339023149

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    ll n, k, q;
    cin >> n >> k >> q;
    vector<ll> a(n), b(n), f(n), s(n);
    ll sum = 0;
    rep(i, n){
        cin >> a[i] >> b[i];
        sum += b[i];
    }
    ll lst = 0;
    rep(i, n){
        if(a[i] <= lst) lst = lst + b[i];
        else lst = a[i]+b[i]-1;
        f[i] = lst;
    }
    rep(i, n){
        if(a[i] + k <= lst) lst = lst + b[i];
        else lst = k+a[i]+b[i]-1;
        s[i] = lst;
    }
    ll diff = max(sum, k);
    
    // rep(i, n){
    //     cout << f[i] << " ";
    // }
    // cout << "\n";
    // rep(i, n){
    //     cout << s[i] << " ";
    // }
    // cout << "\n";
    while(q--){
        int x, y;
        cin >> x >> y, --y;
        if(x == 1){
            // cout << (f[y]+k-1)/k << " " << f[y] << " " << k << "     DBG\n";
            cout << (f[y]+k-1)/k << " " << ((f[y] % k == 0) ? k : (f[y] % k)) << "\n"; 
        }else{
            ll ff = s[y] + diff*x - 2*diff;
            // cout << (ff+k-1)/k << " " << ff << " " << k << "     DBG\n";
            cout << (ff+k-1)/k << " " << ((ff % k == 0) ? k : (ff % k)) << "\n";
        }
    }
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
