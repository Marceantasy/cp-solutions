// 1207F - Remainder Problem
// https://codeforces.com/contest/1207/problem/F
// Accepted: https://codeforces.com/contest/1207/submission/310967523

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7, U = 500;
ll a[mxN], sum[U][U];

void solve(){
    int q;
    cin >> q;
    while(q--){
        int qt, x, y;
        cin >> qt >> x >> y;
        if(qt == 1){
            a[x] += y;
            for(int i = 1; i<U; ++i) sum[i][x%i] += y;
        }else{
            if(x >= U){
                int ans = 0;
                for(int i = y; i<=5e5; i+=x){
                    ans += a[i];
                }
                cout << ans << "\n";
            }else{
                cout << sum[x][y] << "\n";
            }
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
