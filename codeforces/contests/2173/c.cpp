// 2173C - Kanade's Perfect Multiples
// https://codeforces.com/contest/2173/problem/C
// Accepted: https://codeforces.com/contest/2173/submission/352055455

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count()); adfasf

const int mxN = 2e5+5, M = 1e9+7;
bool f[mxN];

void init(int n){
    rep(i, n+2){
        f[i] = true;
    }
}

void solve(){
    ll n, k;
    cin >> n >> k;
    init(n);

    vector<ll> a;
    set<ll> sss;
    rep(i, n){
        ll x;
        cin >> x;
        sss.insert(x);
    }
    for(ll val : sss){
        a.push_back(val);
    }
    int m = a.size();

    rep(i, m){
        for(ll val = a[i]; val <= k; val += a[i]){
            auto it = lower_bound(a.begin(), a.end(), val);
            if(it == a.end()){
                f[i] = false;
                break;
            }else if(*it != val){
                f[i] = false;
                break;
            }
        }
    }

    vector<int> lo(m, -1);
    rep(i, m){
        if(!f[i]) continue;
        for(ll val = a[i]; val <= k; val += a[i]){
            auto it = lower_bound(a.begin(), a.end(), val);
            if(it != a.end() && *it == val){
                int idx = it - a.begin();
                if(lo[idx] == -1) lo[idx] = i;
            }
        }
    }
    vector<int> ans;
    vector<bool> used(m, false);

    rep(i, m){
        if(used[i]) continue;
        if(lo[i] == -1){
            cout << "-1\n";
            return;
        }
        ans.push_back(a[lo[i]]);
        for(ll val = a[lo[i]]; val <= k; val += a[lo[i]]){
            auto it = lower_bound(a.begin(), a.end(), val);
            if(it != a.end() && *it == val){
                used[it-a.begin()] = true;
            }
        }
    }
    cout << ans.size() << "\n";
    for(ll v : ans){
        cout << v << " ";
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
