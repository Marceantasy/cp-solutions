// 106161A - A Lot of Paintings
// https://codeforces.com/gym/106161/problem/A
// Accepted: https://codeforces.com/gym/106161/submission/354026447

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), l(n), r(n);
    ll s1 = 0, s2 = 0;
    ll seis = 1000000;
    rep(i, n){
        cin >> a[i];
        if(a[i] == 0) l[i] = 0;
        else l[i] = a[i]*seis - 500000;
        r[i] = a[i]*seis + 499999;
        s1 += l[i];
        s2 += r[i];
    } 
    if(s2 < 100*seis || s1 > 100*seis){
        cout << "No\n";
        return;
    }
    cout << "Yes\n";
    ll cnt = 100*seis - s1;
    rep(i, n){
        if(cnt >= r[i] - l[i]){
            cout << r[i];
            cnt -= (r[i]-l[i]);
        }else{
            cout << l[i]+cnt;
            cnt = 0;
        }
        cout << " ";
    }
    cout << "\n";
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
