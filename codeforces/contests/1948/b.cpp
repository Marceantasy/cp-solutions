// 1948B - Array Fix
// https://codeforces.com/contest/1948/problem/B
// Accepted: https://codeforces.com/contest/1948/submission/251435333

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

bool check(int x){
    if(x < 10) return true;
    return x/10 <= x%10;
}

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    int last =  a[n-1];
    bool can = true;
    for(int i = n-2; i>=0; --i){
        if(a[i] <= last){
            last = a[i];
        }else{
            can &= (check(a[i]) && (a[i]%10 <= last));
            if(a[i] < 10){
                last = a[i];
            }else{
                last = (a[i]/10);
            }
        }
    }
    cout << (can ? "YES\n" : "NO\n");
}
 
signed main(){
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
