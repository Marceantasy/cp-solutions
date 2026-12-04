// 105505K - Kool Strings
// https://codeforces.com/gym/105505/problem/K
// Accepted: https://codeforces.com/gym/105505/submission/396050106

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 998244353;


void flip(char &c){
    if(c == '1') c = '0';
    else c = '1';
}

void solve(){
    int k;
    string s;
    cin >> k >> s;
    int n = s.size();
    if(k == 2){
        int f1 = 0;
        int f2 = 0;
        rep(i, n){
            if(i % 2 == 1) f1 += (s[i] == '0');
            else f1 += (s[i] == '1');
        }
        rep(i, n){
            if(i % 2 == 1) f2 += (s[i] == '1');
            else f2 += (s[i] == '0');
        }
        cout << min(f1, f2) << " ";
        if(f1 <= f2){
            rep(i, n){
                if(i % 2 == 1) cout << "1";
                else cout << "0";
            }
        }else{
            rep(i, n){
                if(i % 2 == 1) cout << "0";
                else cout << "1";
            }
        }
        return;
    }
    int ans = 0;
    for(int i = 0, j = 0; i<n; i = j){
        while(j < n && s[j] == s[i]) ++j;
        ans += (j-i)/k;
        for(int idx = i+k-1; idx < j; idx += k){
            flip(s[idx]);
        }
        if((j-i)%k == 0){
            flip(s[j-1]);
            flip(s[j-2]);
        }
    }
    cout << ans << " " << s << "\n";
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
