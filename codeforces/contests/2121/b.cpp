// 2121B - Above the Clouds
// https://codeforces.com/contest/2121/problem/B
// Accepted: https://codeforces.com/contest/2121/submission/324794884

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){     
    int n;
    string s;
    cin >> n >> s;
    vector<int> freq(26, 0);
    rep(i, n){
        freq[s[i]-'a']++;
    }
    bool can = false;
    for(int i = 1; i<n-1; ++i){
        if(freq[s[i]-'a'] > 1) can = true;
    }
    cout << (can ? "Yes\n" : "No\n");
}



signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
