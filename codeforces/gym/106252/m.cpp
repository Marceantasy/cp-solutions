// 106252M - The End?
// https://codeforces.com/gym/106252/problem/M
// Accepted: https://codeforces.com/gym/106252/submission/353642838

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5; 
pair<double, double> a[8], a_[8];

vector<double> calc(int l, int r){
    if(l == r){
        vector<double> v(8, 0);
        v[l] = 1;
        return v;
    }
    int m = (l+r)/2;
    vector<double> le = calc(l, m);
    vector<double> ri = calc(m+1, r);
    vector<double> v(8, 0);
    for(int i = l; i<=m; ++i){
        for(int j = m+1; j<=r; ++j){
            v[i] += (le[i]*ri[j]) * (a[i].first / (a[i].first + a[j].second));
            v[j] += (le[i]*ri[j]) * (a[j].second / (a[i].first + a[j].second));
        }
    }
    return v;
}

void solve(){
    rep(i, 8){
        cin >> a[i].first >> a[i].second;
        a_[i] = a[i];
    }
    vector<int> p(8);
    iota(p.begin(), p.end(), 0);
    double ans = 0;
    do{
        rep(i, 8) a[i] = a_[p[i]];
        vector<double> v = calc(0, 7);
        rep(i, 8){
            if(p[i] == 0) ans = max(ans, v[i]);
        }
    }while(next_permutation(p.begin(), p.end()));
    cout << ans << "\n";
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(12);
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
