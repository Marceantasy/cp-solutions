// 2145C - Monocarp's String
// https://codeforces.com/contest/2145/problem/C
// Accepted: https://codeforces.com/contest/2145/submission/342260294

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    string s;
    cin >> n >> s;
    map<int, int> lst;
    lst[0] = -1;
    int cnt = 0;
    rep(i, n){
        cnt += (s[i] == 'a');
        cnt -= (s[i] == 'b');
    }
    if(cnt == 0){
        cout << "0\n";
        return;
    }
    int act = 0;
    // act- cnt= pref[l];
    int ans = n;
    for(int i = 0; i<n; ++i){
        act += (s[i] == 'a');
        act -= (s[i] == 'b');
        if(lst.count(act-cnt)){
            ans = min(ans, i-lst[act-cnt]);
        }
        lst[act] = i;
    }
    cout << (ans == n ? -1 : ans) << "\n";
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
