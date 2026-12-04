// 104821C - Primitive Root
// https://codeforces.com/gym/104821/problem/C
// Accepted: https://codeforces.com/gym/104821/submission/256952834

#include <bits/stdc++.h>

using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 5e3+5, mxW = 1e4+5, M = 998244353;

void solve(){
    ll p, m;
    cin >> p >> m;
    ll ans = m/p;
    ll flag = m/p;
    while(true){
        if(flag > (p-1+m)/p) break;
        if(m >= ((p-1)^(flag*p+1))){
            ans++;
        }
        flag++;
    }
    cout << ans << "\n";
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
