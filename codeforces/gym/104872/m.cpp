// 104872M - Katya and the Broken Keyboard
// https://codeforces.com/gym/104872/problem/M
// Accepted: https://codeforces.com/gym/104872/submission/248674124

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;

void solve(){
    string s;
    cin >> s;
    int n;
    vector<int> freq(26, 0);
    vector<bool> used(26, 0);
    rep(i, s.size()){
        freq[s[i]-'a']++;
    }
    int ans = 0;
    cin >> n;
    rep(i, n){
        char c;
        int f;
        cin >> c >> f, --f;
        used[c-'a'] = 1;
        //if(c == 'o') cout << (freq[c-'a']+f-1)/f << "\n";
        ans += freq[c-'a'] + (freq[c-'a']+f-1)/f;
    }
    rep(i, 26){
        if(!used[i]){
            ans += freq[i];
        }
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
