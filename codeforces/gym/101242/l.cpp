// 101242L - Swap Space
// https://codeforces.com/gym/101242/problem/L
// Accepted: https://codeforces.com/gym/101242/submission/247395303

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e6+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n), b(n);
    vector<pair<ll, ll>> f1, f2;
    rep(i, n){
        cin >> a[i] >> b[i];
        if(a[i] <= b[i]) f1.push_back({a[i], b[i]});
        else f2.push_back({a[i], b[i]});
    }
    ll space = 0;
    ll extra = 0;
    sort(f1.begin(), f1.end());
    sort(f2.begin(), f2.end(), [&](pair<ll, ll> a1, pair<ll, ll> b1){
        return a1.second > b1.second;
    });
    for(auto val : f1){
        if(extra < val.first){
            space += val.first - extra;
            extra = val.first;
        }
        extra += val.second - val.first;
    }
    for(auto val : f2){
        extra -= val.first;
        if(extra < 0){
            space -= extra;
            extra = 0;
        }
        extra += val.second;
    }
    cout << space << "\n";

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
