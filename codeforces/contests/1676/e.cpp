// 1676E - Eating Queries
// https://codeforces.com/contest/1676/problem/E
// Accepted: https://codeforces.com/contest/1676/submission/156680512

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n, q; 
    cin >> n >> q; 
    vector<ll> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    vector<pair<ll, int>> qry(q); 
    for(int i = 0; i<q; ++i){
        cin >> qry[i].first; 
        qry[i].second = i;
    }
    sort(a.rbegin(), a.rend());
    sort(qry.begin(), qry.end());
    vector<int> ans(q, -1); 
    int idx = 0, idxq = 0; 
    ll sum = 0;
    while(idx<n){
        sum += a[idx++];
        while(idxq<q && sum >= qry[idxq].first){
            ans[qry[idxq++].second] = idx;
        }
    }
    for(int i = 0; i<q; ++i){
        cout << ans[i] << "\n";
    }


}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
