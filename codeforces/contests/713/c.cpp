// 713C - Sonya and Problem Wihtout a Legend
// https://codeforces.com/contest/713/problem/C
// Accepted: https://codeforces.com/contest/713/submission/309674582

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    priority_queue<int> pq;
    int n;
    cin >> n;
    ll ans = 0;
    rep(i, n){
        ll x;
        cin >> x;
        x-=i;
        pq.push(x);
        pq.push(x);
        ans += pq.top() - x;
        pq.pop();
    }
    cout << ans << "\n";
}


signed main() {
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
