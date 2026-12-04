// 2156B - Strange Machine
// https://codeforces.com/contest/2156/problem/B
// Accepted: https://codeforces.com/contest/2156/submission/345544635

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1e6+5, M = 1e9+7;

void solve(){
    int n, q;
    cin >> n >> q;
    string s;
    int cntB = 0;
    cin >> s;
    rep(i, n){
        cntB += (s[i] == 'B');
    }
    while(q--){
        int x;
        cin >> x;
        if(cntB == 0){
            cout << x << "\n";
        }else{
            int ans = 0;
            int idx = 0;
            while(x){
                ans++;
                if(s[idx%n] == 'A') x--;
                else x /= 2;
                idx++;
            }
            cout << ans << "\n";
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
 
    cin >> T;
    while(T--){
        solve();
    }
}
