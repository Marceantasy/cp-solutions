// 1972D1 - Reverse Card (Easy Version)
// https://codeforces.com/contest/1972/problem/D1
// Accepted: https://codeforces.com/contest/1972/submission/258894889

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;


// a/b = gcd(a, b) - 1
void solve(){
    ll n, m;
    cin >> n >> m;
    ll ans = 0;
    for(ll b = 1; b<=m; ++b){
        for(ll a = b; a<=n; a+=b){
            if((a/b + 1) % (__gcd(a, b)) == 0){
                ans++;
            }
        }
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
