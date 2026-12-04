// 2025A - Two Screens
// https://codeforces.com/contest/2025/problem/A
// Accepted: https://codeforces.com/contest/2025/submission/285844897

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;


void solve(){
    string s1, s2;
    cin >> s1 >> s2;
    int share = 0;
    rep(i, min(s1.size(), s2.size())){
        if(s1[i] != s2[i]) break;
        share++;
    }
    cout << s1.size() + s2.size() - share + (share > 0 ? 1 : 0)<< "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t; 
    while(t--){
        solve();
    }
}
