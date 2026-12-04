// 104670K - Knot Knowledge
// https://codeforces.com/gym/104670/problem/K
// Accepted: https://codeforces.com/gym/104670/submission/250246021

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;



void solve(){
    int n;
    cin >> n;
    multiset<int> ms;
    rep(i, n){
        int x;
        cin >> x;
        ms.insert(x);
    }
    rep(i, n-1){
        int x;
        cin >> x;
        ms.erase(ms.find(x));
    }
    cout << *ms.begin() << "\n";
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    while(t--){
        solve();
    }
}
