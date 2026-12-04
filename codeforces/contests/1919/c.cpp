// 1919C - Grouping Increases
// https://codeforces.com/contest/1919/problem/C
// Accepted: https://codeforces.com/contest/1919/submission/240540181

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e6+5, M = 1e9+7;
 
void solve(){ 
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i]; 
    multiset<ll> ms;
    int ans = 0;
    rep(i, n){
        auto it = ms.lower_bound(a[i]);
        if(it == ms.end() && ms.size() < 2){
            ms.insert(a[i]);
        }else if(it == ms.end()){
            ms.erase(ms.begin());
            ans++;
            ms.insert(a[i]);
        }else{
            ms.erase(ms.find(*it));
            ms.insert(a[i]);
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
