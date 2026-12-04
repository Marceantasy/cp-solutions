// 461A - Appleman and Toastman
// https://codeforces.com/contest/461/problem/A
// Accepted: https://codeforces.com/contest/461/submission/360356953

#include<bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size()
#define rep(i, n) for(int i = 0; i < n; i++)
#define repx(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int,  int>;
typedef vector<int> vi;

void solve( ) {
    int n; cin>>n;
    vi v(n); rep(i,n) cin>>v[i];
    if(n==1){
        cout << v[0] << endl;
        return;
    }
    //v.push_back(0); v.push_back(0);
    //n+=2;
    sort(v.begin(), v.end());
    vector<ll> suff(n+1);
    suff[n]=0;
    rep(i,n) suff[n-1-i] = suff[n-i]+v[n-1-i];
    rep(i,n) cerr << suff[i] << ' '; cerr << endl;
    ll ans = suff[0];
    rep(i,n-1) ans += suff[i]; //suff 0...n-2
    //ans += suff[n-2];
    //ans += suff[n-2];
    cout << ans << endl;
}
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
