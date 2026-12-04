// 106679F - Flower
// https://codeforces.com/gym/106679/problem/F
// Accepted: https://codeforces.com/gym/106679/submission/395013080

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 3e7+5, M = 1e9+7;
int f[mxN], inv[mxN];

void solve(){
    memset(inv, -1, sizeof(inv));
    int n;
    cin >> n;
    f[1] = 2;
    f[2] = 3;
    inv[2] = 1;
    inv[3] = 2;
    for(int i = 3; i<=n; ++i){
        if(inv[i] != -1){
            f[i] = inv[i]*3;
        }else{
            f[i] = f[i-1]+1;
        }
        inv[f[i]] = i;
    }
    cout << f[n] << "\n";   
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
