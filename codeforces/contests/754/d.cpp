// 754D - Fedor and coupons
// https://codeforces.com/contest/754/problem/D
// Accepted: https://codeforces.com/contest/754/submission/249030040

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 3e5+5;

void solve(){
    int n, k;
    cin >> n >> k;

    vector<ar<ll, 3>> a(n);
    multiset<pair<ll, ll>> events;
    rep(i, n){
        cin >> a[i][0] >> a[i][1];
        a[i][2] = i;
    }
    sort(a.begin(), a.end());
    ll ans1 = -1;
    vector<int> ans;
    for(int i = 0; i<n; ++i){
        while(events.size() && events.begin()->first < a[i][0]){
            events.erase(events.find(*events.begin())); 
        }
        events.insert({a[i][1], a[i][2]});
        if(events.size() > k){
            events.erase(events.find(*events.begin()));
        } 
         
        if(events.size() == k){
            ans1 = max(ans1, min(a[i][1] - a[i][0], (events.begin()->first) - a[i][0]) + 1);
        }
    }
    if(ans1 == -1){
        cout << "0\n";
        rep(i, k){
            cout << i+1 << " ";
        }
        cout << "\n";
        return;
    }
    ll ans2 = -1;
    events.clear();
    for(int i = 0; i<n; ++i){
        while(events.size() && events.begin()->first < a[i][0]){
            events.erase(events.find(*events.begin())); 
        }
        events.insert({a[i][1], a[i][2]});
        if(events.size() > k){
            events.erase(events.find(*events.begin()));
        } 
         
        if(events.size() == k){
            ans2 = max(ans2, min(a[i][1] - a[i][0], (events.begin()->first) - a[i][0]) + 1);
            if(ans2 == ans1){
                for(pair<ll, ll> val : events){
                    ans.push_back(val.second);
                }
                break;
            }
        }
    }
    cout << ans1 << "\n";
    sort(ans.begin(), ans.end());
    for(auto val : ans){
        cout << val+1 << " ";
    }
    cout << "\n";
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
