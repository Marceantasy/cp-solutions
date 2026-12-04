// 1676H1 - Maximum Crossings (Easy Version)
// https://codeforces.com/contest/1676/problem/H1
// Accepted: https://codeforces.com/contest/1676/submission/156733190

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 
int n; 
ll a[mxN];

struct SEG{
    ll tree[4*mxN]; 
    void init(){
        memset(tree, 0, sizeof(tree)); 
    }
    void upd(int l1, int r1, int l2, int r2, int i, ll val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            tree[i] += val;
            return; 
        }
        int m2 = (l2+r2)/2; 
        upd(l1, r1, l2, m2, 2*i, val); 
        upd(l1, r1, m2+1, r2, 2*i+1, val); 
        tree[i] = tree[2*i]+tree[2*i+1];
    }
    ll qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return 0;
        if(l1 <= l2 && r2 <= r1){
            return tree[i];
        }
        int m2 = (l2+r2)/2; 
        return qry(l1, r1, l2, m2, 2*i) + qry(l1, r1, m2+1, r2, 2*i+1);
    }
}seg;

void solve(){
    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i], --a[i];
    }
    ll ans = 0; 
    seg.init();
    for(int i = 0; i<n; ++i){
        ans += seg.qry(a[i], a[i], 0, n-1, 1);
        seg.upd(a[i], a[i], 0, n-1, 1, 1); 
        if(a[i] < n){
            ans += seg.qry(a[i]+1, n-1, 0, n-1, 1); 
        }
    }
    cout << ans << "\n";
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
