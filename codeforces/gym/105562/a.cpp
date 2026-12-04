// 105562A - Alphabetical Aristocrats
// https://codeforces.com/gym/105562/problem/A
// Accepted: https://codeforces.com/gym/105562/submission/319263511

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

void solve(){    
    int n;
    cin >> n;
    cin.ignore();
    vector<pair<string, string>> ss;
    rep(_, n){
        string s;
        getline(std::cin, s);
        string f = s;
        reverse(s.begin(), s.end());
        while(!isupper(s.back())) s.pop_back();
        reverse(s.begin(), s.end());
        ss.push_back({s, f});
    }
    sort(ss.begin(), ss.end());
    rep(i, n){
        cout << ss[i].second << "\n";
    }
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
