// 2137B - Fun Permutation
// https://codeforces.com/contest/2137/problem/B
// Accepted: https://codeforces.com/contest/2137/submission/337290568

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    int n;
    cin >> n;
    vector<int> a(n), ans(n);
    rep(i, n){
        cin >> a[i];
        ans[i] = n+1-a[i];
    }
    rep(i, n){
        cout << ans[i] << " ";
    }
    cout << "\n";

} 

int main() {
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
