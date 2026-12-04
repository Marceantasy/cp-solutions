// 2253A - The Best Card
// https://codeforces.com/contest/2253/problem/A
// Accepted: https://codeforces.com/contest/2253/submission/386079940

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

bool is_prime(int x){
    for(int i = 2; i*i<=x; ++i){
        if(x%i == 0){
            return false;
        }
    }
    return true;
}

void solve(){
    int n;
    cin >> n;
    n++;
    if(is_prime(n)){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
