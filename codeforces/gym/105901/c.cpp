// 105901C - One Must Imagine Sisyphus Happy
// https://codeforces.com/gym/105901/problem/C
// Accepted: https://codeforces.com/gym/105901/submission/352635716

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n), ans(m);
    vector<vector<int>> cnt(m+1, vector<int>(3, 0));
    rep(i, n) cin >> a[i];
    rep(i, n){
        int f1 = 2*(n-1-i);
        int f2 = 2*i + 1;
        int period = a[i] % (2*n-1);
        int d = min(m, a[i] / (2*n-1));
        if(period >= f1){
            cnt[d][0]++;
        }else if(period < f2){
            cnt[d][1]++;
        }else{
            cnt[d][2]++;
        }
    }
    rep(i, m+1){
        for(int j = 0; j<m; j+=i+1){
            ans[j] += cnt[i][0];
        }
        for(int j = 0, u = 0; j<m; j+=i, u ^= 1){
            ans[j] += cnt[i][1];
            j += u;
        }
        ans[0] += cnt[i][2];
        for(int j = i; j<m; j += i+1){
            ans[j] += cnt[i][2];
        }
    }
    rep(i, m){
        cout << ans[i] << " ";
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
    while (T--){
        solve();
    }
}
