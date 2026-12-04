// 1927A - Make it White
// https://codeforces.com/contest/1927/problem/A
// Accepted: https://codeforces.com/contest/1927/submission/245082497

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    string s;
    cin >> n >> s;
    vector<int> f;
    rep(i, n){
        if(s[i] == 'B') f.push_back(i);
    }
    if(f.size() == 0){
        cout << "0\n";
    }else{
        cout << f.back() - f[0] + 1 << "\n";
    }
}

signed main(){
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
