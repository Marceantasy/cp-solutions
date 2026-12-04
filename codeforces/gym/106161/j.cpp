// 106161J - Judging Papers
// https://codeforces.com/gym/106161/problem/J
// Accepted: https://codeforces.com/gym/106161/submission/354022860

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
 
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, m, k, b;
    cin >> n >> m >> k >> b;
    vector<vector<int>> s(n, vector<int>(m));
    vector<int> sum1(n, 0), sum2(n, 0);
    rep(i, n){
        rep(j, m){
            cin >> s[i][j];
            sum1[i] += s[i][j];
            sum2[i] += (s[i][j] > 0 ? -1: 1);
        }
    } 
    int ans = 0;
    for(int i = 0; i<n; ++i){
        if(sum1[i] >= k){
            ans++;
        }else if(sum1[i] + sum2[i] >= k && b > 0){
            b--;
            ans++;
        }
    }
    cout << ans << "\n";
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
