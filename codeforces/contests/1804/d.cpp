// 1804D - Accommodation
// https://codeforces.com/contest/1804/problem/D
// Accepted: https://codeforces.com/contest/1804/submission/347614616

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, m;
    int ans1 = 0, ans2 = 0;
    cin >> n >> m;
    string s;
    rep(i, n){
        cin >> s;
        int cnt = 0, cnt2 = 0;
        vector<bool> used(m+1, 0);
        rep(j, m) cnt += (s[j] == '1');
        rep(j, m-1){
            if(s[j] == '1' && s[j+1] == '1' && !used[j] && !used[j+1]){
                cnt2++;
                used[j] = true;
                used[j+1] = true;
            }
        }
        rep(j, m+1) used[j] = false;
        int f = cnt2;
        if(f > m/4) f = m/4;
        ans1 += f + cnt - 2*f;
        cnt2 = 0;
        rep(j, m-1){
            if((s[j] == '0' || (s[j] != s[j+1])) && !used[j] && !used[j+1]){
                cnt2++;
                used[j] = true;
                used[j+1] = true;
            }
        } 
        if(cnt2 <= m/4) ans2 += cnt-(m/4 - cnt2);
        else ans2 += cnt;
    }
    cout << ans1 << " " << ans2 << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    // cin >> T;
    while (T--){
        solve();
    }
}
