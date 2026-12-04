// 2178D - Xmas or Hysteria
// https://codeforces.com/contest/2178/problem/D
// Accepted: https://codeforces.com/contest/2178/submission/355369767

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<pair<ll, ll>> a(n);
    ll sum = 0;
    rep(i, n){
        cin >> a[i].first;
        a[i].second = i;
        sum += a[i].first;
    }
    sort(a.begin(), a.end());
    sum -= a[n-1].first;

    if(n < 2*m){
        cout << "-1\n";
        return;
    }
    
    vector<pair<int, int>> ans;
    if(m == 0){
        if(sum < a[n-1].first){
            cout << "-1\n";
            return;
        }
        int idx = n-2;
        while(a[idx].first < a[n-1].first){
            a[n-1].first -= a[idx].first;
            ans.push_back({a[idx].second, a[n-1].second});
            idx--;
        }
        for(int i = 0; i<idx; ++i){
            ans.push_back({a[i].second, a[i+1].second});
        }
        ans.push_back({a[n-1].second, a[idx].second});
        cout << ans.size() << "\n";
        for(pair<ll, ll> v : ans){
            cout << v.first+1 << " " << v.second+1 << "\n";
        }
        return;
    }
    int k = n-2*m;
    rep(i, k){
        ans.push_back({a[i].second, a[i+1].second});
    }
    rep(i, m){
        ans.push_back({a[n-m+i].second, a[k+i].second});
    }
    cout << ans.size() << "\n";
    for(pair<ll, ll> v : ans){
        cout << v.first+1 << " " << v.second+1 << "\n";
    }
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
