// 15C - Industrial Nim
// https://codeforces.com/contest/15/problem/C
// Accepted: https://codeforces.com/contest/15/submission/360188587

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)
#define repf(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

const int LOGX = 62;

ll prefxor(ll n){
    if(n % 4 == 0) return n;

    if(n % 4== 1) return 1;

    if(n % 4 == 2) return n+1;

    return 0;

}


void solve() {
    int n; cin>>n;
    ll ans = 0;
    rep(i,n){
         ll x, m; cin>>x>>m;
        ans ^= prefxor(x+m-1)^prefxor(x-1);
    }
    cout << (ans ? "tolik":"bolik" ) << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    //cin >> t;

    while(t--)
        solve();
}
