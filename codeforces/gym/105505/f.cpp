// 105505F - Finding Privacy
// https://codeforces.com/gym/105505/problem/F
// Accepted: https://codeforces.com/gym/105505/submission/347045972

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;


void solve(){
    // x1 + x2 = K
    // 3x1 + 2x2 = N
    // x1 = N - 2K
    // x2 = 3K - N

    int n, k;
    cin >> k >> n;
    if(n == 2*k -1){
        rep(i, n/2){
            cout << "X-";
        }
        cout << "X";
        return;
    }
    int x1 = n - 2 * k;
    int x2 = 3*k - n;
    if(x1 < 0 || x2 < 0){
        cout << "*\n";
        return;
    }
    rep(i, x1){
        cout << "-X-";
    }
    rep(i, x2){
        cout << "X-";
    }
    cout << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    // cin >> T;
    while (T--){
        solve();
    }
}
