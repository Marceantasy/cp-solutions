// 2203B - Beautiful Numbers
// https://codeforces.com/contest/2203/problem/B
// Accepted: https://codeforces.com/contest/2203/submission/364318801

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    ll x;
    vector<int> a;
    cin >> x;
    int sm = 0;
    while(x){
        sm += x%10;
        a.push_back(x%10);
        x /= 10;
    }
    a.back()--;
    sort(a.rbegin(), a.rend());
    if(sm <= 9){
        cout << "0\n";
        return;
    }
    int ans = 0;
    for(int i = 0; i<a.size() && sm > 9; ++i){
        sm -= a[i];
        ans++;
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
