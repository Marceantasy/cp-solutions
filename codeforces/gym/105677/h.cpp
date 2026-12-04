// 105677H - The king of SWERC
// https://codeforces.com/gym/105677/problem/H
// Accepted: https://codeforces.com/gym/105677/submission/308867103

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353, mxA = 2e7+5;

void solve(){
    map<string, int> mp;  
    int n;
    cin >> n;
    rep(i, n){
        string s;
        cin >> s;
        mp[s]++;
    }  
    pair<int, string> ans = {-1, ""};
    for(auto [ss, x] : mp){
        ans = max(ans, {x, ss});
    }
    cout << ans.second << "\n";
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
