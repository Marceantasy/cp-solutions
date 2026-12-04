// 104871D - Drying Laundry
// https://codeforces.com/gym/104871/problem/D
// Accepted: https://codeforces.com/gym/104871/submission/324404785

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, q;
    cin >> n >> q;
    vector<ar<ll, 3>> a(n);
    ll tot_tim = 0, tot_len = 0;
    rep(i, n){
        cin >> a[i][2] >> a[i][1] >> a[i][0];
        tot_tim = max(tot_tim, a[i][1]);
        tot_len += a[i][2];
    } 
    sort(a.begin(), a.end());

    int min_len = 0;
    bitset<(150001)> dp;
    dp[0] = 1;

    vector<pair<int, int>> ans;
    ans.push_back({tot_len, tot_tim});
    rep(i, n){
        tot_tim = max(tot_tim, a[i][0]);
        min_len += a[i][2];
        dp |= (dp << a[i][2]);
        int fbit = 0;
        for(int i = min_len/2; i>=0; --i){
            if(dp[i]){
                fbit = i;
                break;
            }
        }
        int res = tot_len - fbit;
        ans.push_back({res, tot_tim});
    }

    while(q--){
        int L;
        cin >> L;
        int l = 0, r = n;
        while(l != r){
            int m = (l+r)/2;
            if(ans[m].first <= L) r = m;
            else l = m+1;
            
        }
        if(r == n && ans[r].first > L){
            cout << -1 << "\n";
        }else{
            cout << ans[r].second << "\n";
        }
    }
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
