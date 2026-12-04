// 865D - Buy Low Sell High
// https://codeforces.com/contest/865/problem/D
// Accepted: https://codeforces.com/contest/865/submission/307208924

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;


void solve(){
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    int n;
    cin >> n; 
    ll ans = 0;
    rep(i, n){
        ll x;
        cin >> x;
        if(pq.size() && pq.top() < x){
            ans += x-pq.top();
            pq.pop();
            pq.push(x);
        }
        pq.push(x);
    }
    cout << ans << "\n"; 
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
