// 1938H - Pho Restaurant
// https://codeforces.com/contest/1938/problem/H
// Accepted: https://codeforces.com/contest/1938/submission/249350741

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e5+5, M =1e9+7;

void solve(){
    int n;
    cin >> n;
    int ans = 0;
    ar<int, 2> f = {0, 0};
    bool cf = 0;
    vector<pair<int, int>> v;
    rep(i, n){
        ar<int, 2> freq = {0, 0};
        string s;
        cin >> s;
        rep(j, s.size()) freq[s[j]-'0']++;
        f[freq[0] < freq[1]] = 1;
        ans += min(freq[0], freq[1]);
        if(freq[0] && freq[1]) cf = 1;

        v.push_back({freq[0], freq[1]});
    }
    if(!cf){
        cout << "0\n";
        return;
    }
    if(f[0] && !f[1]){
        int ffff = 1e9;
        rep(i, n){
            if(v[i].first >= v[i].second) ffff = min(ffff, v[i].first - v[i].second);
        }
        ans += ffff;
    }else if(!f[0] && f[1]){
        int ffff = 1e9;
        rep(i, n){
            if(v[i].first <= v[i].second) ffff = min(ffff, v[i].second - v[i].first);
        }
        ans += ffff;
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cout << fixed << setprecision(14);
    int t = 1;
    while(t--){
        solve();
    }
}
