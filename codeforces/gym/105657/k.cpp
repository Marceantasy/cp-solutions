// 105657K - Kind of Bingo
// https://codeforces.com/gym/105657/problem/K
// Accepted: https://codeforces.com/gym/105657/submission/338849766

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 30, M = 1e9+7; 


void solve(){
    ll n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n*m);
    vector<vector<ll>> idx(n, vector<ll>());
    rep(i, n*m){
        cin >> a[i];
        --a[i];
        idx[a[i]/m].push_back(i+1);
    }
    ll ans = 1e9;
    rep(i, n){
        sort(idx[i].begin(), idx[i].end());
        ans = min(ans, max(m, idx[i][max(0LL, m-1-k)]));
    }
    cout << ans << "\n";

} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
