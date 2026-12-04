// 2121E - Sponsor of Your Problems
// https://codeforces.com/contest/2121/problem/E
// Accepted: https://codeforces.com/contest/2121/submission/324837054

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;
vector<int> num1, num2;
int dp[12][2][2];

int call(int pos, int f1, int f2){
    if(pos == num1.size()){
        return 0;
    }
    if(dp[pos][f1][f2] != -1) return dp[pos][f1][f2];
    int res = 100, LMTU, LMTL;
    if(f1 == 0) LMTL = num1[pos];
    else LMTL = 0;
    if(f2 == 0) LMTU = num2[pos];
    else LMTU = 9;
    /// Try to place all the valid digits such that the number doesn't exceed b
    for(int dgt = LMTL; dgt<=LMTU; dgt++){
        int nf1 = f1;
        int nf2 = f2;
        if(f2 == 0 && dgt < LMTU) nf2 = 1; /// The number is getting smaller at this position
        if(f1 == 0 && dgt > LMTL) nf1 = 1;
        int cnt = (dgt == num1[pos]) + (dgt == num2[pos]);
        // if(dgt == d) ncnt++;
        res = min(res, call(pos+1, nf1, nf2) + cnt);
    }
    return dp[pos][f1][f2] = res;
}


void solve(){
    ll l, r;
    cin >> l >> r;
    num1.clear();
    num2.clear();
    int fl = l, fr = r;
    while(fl){
        num1.push_back(fl%10);
        fl/=10;
    }
    while(fr){
        num2.push_back(fr%10);
        fr/=10;
    }
    reverse(num1.begin(), num1.end());
    reverse(num2.begin(), num2.end());
    memset(dp, -1, sizeof(dp));
    int ans = call(0, 0, 0);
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
    while(T--){
        solve();
    }
}
