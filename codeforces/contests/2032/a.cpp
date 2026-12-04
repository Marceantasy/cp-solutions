// 2032A - Circuit
// https://codeforces.com/contest/2032/problem/A
// Accepted: https://codeforces.com/contest/2032/submission/289189189

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    int s1 = 0, s2 = 0;
    int cnt = 0;
    rep(i, 2*n){
        int x;
        cin >> x;
        s1 ^= x;
        cnt += x;
        s2 += x * (cnt > n ? -1 : 1);
    }
   
    cout << s1 << " " << s2 << "\n";

}

int main(){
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
