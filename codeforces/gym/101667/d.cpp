// 101667D - Happy Number
// https://codeforces.com/gym/101667/problem/D
// Accepted: https://codeforces.com/gym/101667/submission/248030766

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

ll get(ll n){
    ll res = 0;
    while(n){
        res += (n%10) * (n%10);
        n /= 10;
    }
    return res;
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    ll n;
    cin >> n;
    rep(_, 5e6){
        n = get(n);
    }
    cout << (n == 1 ? "HAPPY\n" : "UNHAPPY\n");
}
