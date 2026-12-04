// 106353D - Dreamcatcher
// https://codeforces.com/gym/106353/problem/D
// Accepted: https://codeforces.com/gym/106353/submission/397247211

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    cin >> n;
    int l, r;
    if(n % 2 == 0){
        l = n/2;
        r = l+1;
    }else{
        l = r = n/2+1;
    }
    while(l > 0 && r <= n){
        
        if(__gcd(l, n) == 1){
            cout << l << "\n";
            return;
        }
        if(__gcd(r, n) == 1){
            cout << r << "\n";
            return;
        }
        l--;
        r++;
    }
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
