// 2169B - Drifting Away
// https://codeforces.com/contest/2169/problem/B
// Accepted: https://codeforces.com/contest/2169/submission/348917800

#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    if(n == 1){
        cout << "1\n";
        return;
    }
    bool ast = false;
    rep(i, n-1){
        ast |= (s[i] == '*' && s[i+1] == '*');
    }
    if(ast){
        cout << "-1\n";
        return;
    }
    bool chk = false;
    rep(i, n-1){
        if(s[i] == '>' && s[i+1] == '<') chk = true;
        if(s[i] == '>' && s[i+1] == '*') chk = true;
        if(s[i] == '*' && s[i+1] == '<') chk = true;
    }
    if(chk){
        cout << "-1\n";
        return;
    }
    int f1 = 0;
    int idx = 0;
    while(idx < n && (s[idx] == '<' || s[idx] == '*')) idx++;
    f1 = idx;
    idx = n-1;
    int fs = 0;
    while(idx >= 0 && (s[idx] == '>' || s[idx] == '*')){
        idx--;
        fs++;
    }
    int f2 = fs;
    int ans = -1;
    if(f1 != 0) ans = max(ans, f1);
    if(f2 != 0) ans = max(ans, f2);
    // cout << max(f1+1, n-f2) << "\n";
    cout << ans << "\n";

}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
