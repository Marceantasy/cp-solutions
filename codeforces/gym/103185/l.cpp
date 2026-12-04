// 103185L - Lola's Schedule
// https://codeforces.com/gym/103185/problem/L
// Accepted: https://codeforces.com/gym/103185/submission/245530747

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
int can[mxN], dp[mxN];

void solve(){
    memset(can, 0, sizeof(can));
    int n, x;
    cin >> n >> x;
    rep(i, n){
        int l, r;
        cin >> l >> r;
        for(int i = l; i<=l+r; ++i){
            can[i] = true;
        }
    }
    int t = 0, c = 1e9;
    for(int i = mxN-1; i>=0; --i){
        if(i+x < mxN-1){
            dp[i] = dp[i+x];
        }else{
            dp[i] = 0;
        }
        if(can[i]) dp[i]++;
        if(i<=480 && c >= dp[i]){
            t = i;
            c = dp[i];
        }
    }
    cout << t << " " << c << "\n";
}

signed main(){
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
