// 105677M - Ook? Ook!
// https://codeforces.com/gym/105677/problem/M
// Accepted: https://codeforces.com/gym/105677/submission/308867532

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353, mxA = 2e7+5;

void solve(){
    string s;
    cin >> s;
    string ans = "";
    int n = s.size();
    for(int i = 0; i<n; ++i){
        ans += (s[i] == 'O' ? ".-.-" : ".-");
    }
    cout << ans << "\n"; 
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
