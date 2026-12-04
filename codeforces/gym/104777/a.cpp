// 104777A - Security
// https://codeforces.com/gym/104777/problem/A
// Accepted: https://codeforces.com/gym/104777/submission/249530305

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;

void solve(){
    int k, n;
    string s;
    cin >> k >> n >> s;
    map<char, int> mp;
    string ans = "";
    rep(i, n){
        mp[s[i]] = 1;
    }
    for(char c = 'a'; c<='z'; ++c){
        if(mp[c] != 1){
            ans += c;
        }
    }
    for(char c = 'A'; c<='Z'; ++c){
        if(mp[c] != 1){
            ans += c;
        }
    }
    for(char c = '0'; c<='9'; ++c){
        if(mp[c] != 1){
            ans += c;
        }
    }
    if(ans.size() >= k){
        cout << ans.substr(0, k) << "\n";
    }else{
        cout << "-\n";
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
