// 105216F - Fair Prize
// https://codeforces.com/gym/105216/problem/F
// Accepted: https://codeforces.com/gym/105216/submission/265422561

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, p;
    cin >> n >> p;
    vector<int> a(n);
    int ans = 0;
    rep(i, n){
        cin >> a[i];
        if(a[i] <= p) ans = max(ans, a[i]);
    }
    cout << ans << "\n";
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
