// 1660C - Get an Even String
// https://codeforces.com/contest/1660/problem/C
// Accepted: https://codeforces.com/contest/1660/submission/151563689

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long 
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7;
int last[26][mxN], lst[26], dp[mxN], n;

void solve(){
    string s; 
    cin >> s; 
    int n = s.size();
    memset(lst, -1, sizeof(lst));
    for(int i = 0; i<n; ++i){
        for(int c = 0; c<26; ++c){
            if(i != 0){
                last[c][i] = lst[c];
            }
            if(s[i]-'a' == c){
                lst[c] = i;
            }
        }
    }
    memset(dp, 0x3f, sizeof(dp));
    dp[0] = 1;
    for(int i = 1; i<n; ++i){
        if(last[s[i]-'a'][i] == -1){
            dp[i] = i+1;
        }else{
            int lstidx = last[s[i]-'a'][i];
            if(lstidx == 0){
                dp[i] = i-1;
            }else{
                for(int c = 0; c<26; ++c){
                    int flag = 0;
                    if(last[c][lstidx] == -1){
                        flag = 0;
                    }else{
                        flag = dp[last[c][lstidx]];
                    }
                    dp[i] = min(dp[i], i-lstidx-1 + (last[c][lstidx] == -1?lstidx+1:lstidx-last[c][lstidx]-1) + flag);
                } 
            }
        }
    }
    
   
    int ans = 1e9; 
    for(int i = 0; i<n; ++i){
        ans = min(ans, dp[i]+n-i-1);
    }
    cout << ans << "\n";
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
