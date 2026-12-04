// 431A - Black Square
// https://codeforces.com/contest/431/problem/A
// Accepted: https://codeforces.com/contest/431/submission/330563803

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array


void solve() {
    vector<int> a(5);
    rep(i, 4) cin >> a[i+1];
    string s;
    cin >> s;
    ll ans = 0;
    rep(i, s.size()){
        ans += a[s[i]-'0'];
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
