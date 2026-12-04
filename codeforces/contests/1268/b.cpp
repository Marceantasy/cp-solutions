// 1268B - Domino for Young
// https://codeforces.com/contest/1268/problem/B
// Accepted: https://codeforces.com/contest/1268/submission/308879466

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    ll x = 0, y = 0;
    rep(i, n){
        x += (a[i]+(i%2 == 0))/2;
        y += (a[i]+(i%2 == 1))/2;
    }
    cout << min(x, y) << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
   
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
