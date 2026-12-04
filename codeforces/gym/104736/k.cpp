// 104736K - Keen on Order
// https://codeforces.com/gym/104736/problem/K
// Accepted: https://codeforces.com/gym/104736/submission/343064536

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1e6+5, M = 1e9+7;
int dp[(1<<(24)) + 5], opt[(1<<(24))+5];

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    vector<vector<int>> ids(k, vector<int>());
    rep(i, n){
        cin >> a[i], --a[i];
        ids[a[i]].push_back(i);
    }   
    if(k >= 20){
        int act = -1;
        vector<int> used(k, 0);
        vector<int> ans;
        rep(__, k){
            pair<int, int> mx = {-1, -1};
            for(int i = 0; i<k; ++i){
                if(!used[i]){
                    auto it = upper_bound(ids[i].begin(), ids[i].end(), act);
                    if(it == ids[i].end()){
                        mx = {n, i};
                        break;
                    }
                    mx = max(mx, {*it, i});
                }
            }
            ans.push_back(mx.second);
            used[mx.second] = 1;
            act = mx.first;
        }
        for(int val : ans){
            cout << val+1 << " ";
        }
        cout << "\n";
        return;
    }

    dp[0] = -1;
    opt[0] = -1;
    for(int mask = 1; mask < (1<<k); ++mask){
        pair<int, int> mx = {-1, -1};
        for(int bit = 0; bit<k; ++bit){
            if(mask & (1<<bit)){
                int smask = mask ^ (1<<bit);
                auto it = upper_bound(ids[bit].begin(), ids[bit].end(), dp[smask]);
                if(it == ids[bit].end()){
                    mx = {n, bit};
                    break;
                }
                mx = max(mx, {*it, bit});
            }
        }
        dp[mask] = mx.first;
        opt[mask] = mx.second;
    }

    if(dp[(1<<k)-1] < n){
        cout << "*\n";
        return;
    }

    int mask = (1<<k)-1;
    vector<int> ans;
    while(mask){
        ans.push_back(opt[mask]);
        mask ^= (1<<opt[mask]);
    }
    reverse(ans.begin(), ans.end());
    for(int val : ans){
        cout << val+1 << " ";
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
 
    // cin >> T;
    while(T--){
        solve();
    }
}
