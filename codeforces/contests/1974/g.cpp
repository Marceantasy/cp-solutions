// 1974G - Money Buys Less Happiness Now 
// https://codeforces.com/contest/1974/problem/G
// Accepted: https://codeforces.com/contest/1974/submission/324669907

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    ll act = 0;
    priority_queue<int, vector<int>> pq;
    rep(i, n){
        // cout << act << " " << a[i] << "    DBG\n";
        if(act >= a[i]){
            pq.push(a[i]);
            act -= a[i];
        }else{
            if(pq.size() && a[i] < pq.top()){
                act += pq.top();
                pq.pop();
                act -= a[i];
                pq.push(a[i]);
            }
        }
        act += x;
    }
    cout << pq.size() << "\n";
    // while(pq.size()){
    //     cout << pq.top() << " ";
    //     pq.pop();
    // }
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
