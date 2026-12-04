// 1379C - Choosing flowers
// https://codeforces.com/contest/1379/problem/C
// Accepted: https://codeforces.com/contest/1379/submission/317523475

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e4+5, M = 1e9+7;

void solve(){
    ll n, m;
    cin >> n >> m;
    vector<pair<ll, ll>> a(m);
    rep(i, m) cin >> a[i].first >> a[i].second;
    sort(a.begin(), a.end(), [&](pair<ll, ll> &x, pair<ll, ll> &y){
        return x.second < y.second;
    });
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    ll sum = 0, ans = 0;
    rep(i, m){
        while(pq.size() >= n || pq.size() && pq.top() < a[i].second){
            sum -= pq.top();
            pq.pop();
        }
        ans = max(ans, sum + a[i].first + (n-1- (ll)pq.size()) * a[i].second);
        sum += a[i].first;
        pq.push(a[i].first);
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
    while(T--){
        solve();
    }
}
