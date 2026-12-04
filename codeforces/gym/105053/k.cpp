// 105053K - KMOP
// https://codeforces.com/gym/105053/problem/K
// Accepted: https://codeforces.com/gym/105053/submission/288742271

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e6+5, M = 1e9+7;

ll dp[mxN][3];

bool is_vowel(char c){
    return c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y';
}

void solve(){
    int n; 
    cin >> n;
    vector<string> s(n);
    rep(i, n){
        cin >> s[i];
        while(s[i].size() > 3) s[i].pop_back();
    }
    
    rep(i, mxN){
        rep(j, 3){
            dp[i][j] = 1e7;
        }
    }

    if(is_vowel(s[0][0])){
        dp[0][0] = 1;
    }else{
        dp[0][1] = 1;
        if(s[0].size() > 2 && is_vowel(s[0][2])) dp[0][0] = 3;
        if(s[0].size() > 1 && is_vowel(s[0][1])) dp[0][0] = 2;
    }
    for(int i = 1; i<n; ++i){
        if(is_vowel(s[i][0])){
            dp[i][0] = min(min(dp[i-1][0], dp[i-1][1]), dp[i-1][2]) + 1;
        }else{
            dp[i][1] = dp[i-1][0] + 1;
            dp[i][2] = dp[i-1][1] + 1;
            if(s[i].size() >= 2 && is_vowel(s[i][1])){
                dp[i][0] = min(dp[i-1][0], dp[i-1][1]) + 2;
            }else if(s[i].size() >= 2){
                dp[i][2] = min(dp[i][2], dp[i-1][0] + 2);
            }
            if(s[i].size() >= 3 && is_vowel(s[i][2])){
                dp[i][0] = min(dp[i][0], dp[i-1][0] + 3);
            }
        }
    }

    ll ans = min(min(dp[n-1][0], dp[n-1][1]), dp[n-1][2]);
    if(ans > 1000005){
        cout << "*\n";
    }else{
        cout << ans << "\n";
    }
}






int main(){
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
