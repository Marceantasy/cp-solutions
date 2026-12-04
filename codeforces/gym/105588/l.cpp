// 105588L - Last Chance: Threads of Despair
// https://codeforces.com/gym/105588/problem/L
// Accepted: https://codeforces.com/gym/105588/submission/352921808

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    int unused = n;
    bool zero = false;
    rep(i, n){
        cin >> a[i], --a[i];
        if(a[i] == 0){
            if(!zero) zero = true;
            else unused--;
        }
    }
    rep(i, m) cin >> b[i];
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int cnt = 0;
    for(int i = 0, j = 0; i<m; ++i){
        while(j < n && a[j] <= cnt){
            j++;
            cnt++;
        }
        if(unused + cnt < b[i]){
            cout << "No\n";
            return;
        }else{
            unused -= max(b[i]-cnt, 0);
            ++cnt;
        }
    }
    cout << "Yes\n";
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
