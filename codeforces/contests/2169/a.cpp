// 2169A - Alice and Bob
// https://codeforces.com/contest/2169/problem/A
// Accepted: https://codeforces.com/contest/2169/submission/348904782

#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, a;
    cin >> n >> a;
    int f1 = 0, f2 = 0;
    rep(i, n){
        int x;
        cin >> x;
        f1 += (x > a);
        f2 += (x < a);
    }
    if(f1 > f2){
        cout << a+1 << "\n";
    }else{
        cout << a-1 << "\n";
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
    while (T--){
        solve();
    }
}
