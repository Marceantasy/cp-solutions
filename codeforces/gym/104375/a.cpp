// 104375A - Aliases
// https://codeforces.com/gym/104375/problem/A
// Accepted: https://codeforces.com/gym/104375/submission/249671127

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 2e5+5, MOD = 1e9+7;

void solve(){
    int n;
    cin >> n;
    map<string, int> mp;
    rep(i, n){
        int x;
        cin >> x;
        string f = "";
        rep(j, x){
            string s1;
            cin >> s1;
            f += s1[0];
        }
        mp[f]++;
    }
    int ans = 0;
    for(auto [x, y] : mp){
        ans += (y == 1);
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
