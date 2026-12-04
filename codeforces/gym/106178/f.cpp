// 106178F - Fuzzy Factorization
// https://codeforces.com/gym/106178/problem/F
// Accepted: https://codeforces.com/gym/106178/submission/350555985

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e3+5, M = 998244353;
map<ll, int> freq;

void fact(ll x){
    for(ll i = 2; i*i<=x; ++i){
        if(x % i == 0){
            int res = 0;
            while(x % i == 0){
                res++;
                x /= i;
            }
            freq[i] = res;
        }
    }
    if(x > 1){
        freq[x] = 1;
    }
}

void solve(){
    string s;
    cin >> s;
    ll num = 0;
    int dig = min((int)s.size(), 12);
    rep(i, dig){
        num *= 10LL;
        num += (s[i]-'0');
    }
    int zeroes = s.size()-dig;
    fact(num);
    if(!freq.count(2) && zeroes) freq[2] = 0;
    if(!freq.count(5) && zeroes) freq[5] = 0;
    if(zeroes){
        freq[2] += zeroes;
        freq[5] += zeroes;
    }
    cout << freq.size() << "\n";
    for(auto [p, e] : freq){
        cout << p << " " << e << "\n";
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
    while (T--){
        solve();
    }
}
