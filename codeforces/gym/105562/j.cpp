// 105562J - Jib Job
// https://codeforces.com/gym/105562/problem/J
// Accepted: https://codeforces.com/gym/105562/submission/319295268

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e5+5, M = 1e9+7;
 
void solve(){  
    int n;
    cin >> n;
    vector<ar<ll, 3>> a(n);
    rep(i, n){
        cin >> a[i][0] >> a[i][1] >> a[i][2];
    } 
    rep(i, n){
        ll f = a[i][2];
        rep(j, n){
            if(i == j) continue;
            if(a[i][2] < a[j][2]){
                ll dist = sqrt((a[i][0] - a[j][0]) * (a[i][0] - a[j][0]) + (a[i][1] - a[j][1]) * (a[i][1] - a[j][1]));
                f = min(f, dist);
            }
        }
        cout << f << "\n";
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
 // sapo.com
