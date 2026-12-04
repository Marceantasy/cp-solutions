// 1688C - Manipulating History
// https://codeforces.com/contest/1688/problem/C
// Accepted: https://codeforces.com/contest/1688/submission/354378387

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e6+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    set<char> ss;
    rep(i, 2*n){
        string s;
        cin >> s;
        for(char c : s){
            if(ss.find(c) != ss.end()) ss.erase(c);
            else ss.insert(c);
        }
    }    
    string s;
    cin >> s;
    for(char c : s){
        if(ss.find(c) != ss.end()) ss.erase(c);
        else ss.insert(c);
    }
    cout << *ss.begin() << "\n";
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
