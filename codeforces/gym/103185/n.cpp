// 103185N - Non-Integer Donuts
// https://codeforces.com/gym/103185/problem/N
// Accepted: https://codeforces.com/gym/103185/submission/245529552

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

int convert(string s){
    return (s[s.size()-1]-'0') + 10*(s[s.size()-2]-'0');
}

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int sum = convert(s);
    int ans = 0;
    rep(i, n){
        cin >> s;
        sum += convert(s);
        sum %= 100;
        ans += (sum != 0);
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
