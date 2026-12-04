// 5C - Longest Regular Bracket Sequence
// https://codeforces.com/contest/5/problem/C
// Accepted: https://codeforces.com/contest/5/submission/306274858

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e6+5, M = 1e9+7; 
int dp[mxN];

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    memset(dp, 0, sizeof(dp));
    vector<int> stk;
    rep(i, n){
        if(s[i] == '(') stk.push_back(i);
        else if(stk.size()){
            dp[i] = i-stk.back()+1;
            if(stk.back()) dp[i] += dp[stk.back()-1];
            stk.pop_back();
        }
    }
    int mx = 0, cnt = 1;
    rep(i, n){
        if(dp[i] > mx){
            mx = dp[i];
            cnt = 1;
        }else if(dp[i] == mx) cnt++;
    }
    cout << mx << " " << (mx == 0 ? 1 : cnt) << "\n";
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
