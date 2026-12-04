// 105699C - Cardinality
// https://codeforces.com/gym/105699/problem/C
// Accepted: https://codeforces.com/gym/105699/submission/354502703

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 6e5+5, M = 1e9+7;
const int K = 100;
double w[mxN][K+5];

double gen(){
    return uniform_real_distribution<double>(0, 1)(rng);
}

void solve(){
    int n, q;
    cin >> n >> q;
    rep(i, n){
        rep(j, K){
            w[i][j] = gen();
        }
    }
    rep(i, q){
        int x, y;
        cin >> x >> y, --x, --y;
        double ans = 0;
        rep(j, K){
            w[i+n][j] = min(w[x][j], w[y][j]);
            ans += w[i+n][j];
        }
        ans /= K;
        int res = 1/ans;
        cout << res;
        if((i+1) % 50 == 0 || i == q-1) cout << endl;
        else cout << "\n";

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
