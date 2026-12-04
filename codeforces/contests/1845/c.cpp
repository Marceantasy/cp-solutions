// 1845C - Strong Password
// https://codeforces.com/contest/1845/problem/C
// Accepted: https://codeforces.com/contest/1845/submission/211538039

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 3e5+5, M = 1e9+7; 
string s, l, r;
int m, dp[10][10];

vector<int> d[10];
void solve(){
    rep(i, 10) d[i].clear();
    memset(dp, -1, sizeof(dp));
    cin >> s >> m >> l >> r;
    for(int i = 0; i<s.size(); ++i){
        d[s[i]-'0'].push_back(i);
        if(dp[0][s[i]-'0'] == -1 && s[i] >= l[0] && s[i] <= r[0]){
            dp[0][s[i]-'0'] = i;
        }
    }
    for(int i = 0; i<10; ++i){
        if(i >= l[0]-'0' && i <= r[0]-'0' && dp[0][i] == -1){
            dp[0][i] = -2;
        }
        //cout << dp[0][i] << " ";
    }
    //cout << endl;
    for(int i = 1; i<m; ++i){
        for(int j = l[i]-'0'; j<=r[i]-'0'; ++j){
            int mn = -1e9;
            bool can = false;
            for(int k = 0; k<10; ++k){
                if(dp[i-1][k] == -2){
                    dp[i][j] = -2;
                    can = true;
                    break;
                }
                if(dp[i-1][k] != -1) mn = max(mn, dp[i-1][k]);
            }
            if(can) continue;
            if(mn < -1e8) continue;
            auto it = upper_bound(d[j].begin(), d[j].end(), mn);
            if(it != d[j].end()){
                dp[i][j] = *it;
            }else{
                //cout << "here";
                dp[i][j] = -2;
            }
        }
    }
    // rep(i, 10){
    //     rep(j, 10){
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    for(int j = l[m-1]-'0'; j<=r[m-1]-'0'; ++j){
        if(dp[m-1][j] == -2){
            cout << "YES\n";
            return;
        }
    }
    
    cout << "NO\n";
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
