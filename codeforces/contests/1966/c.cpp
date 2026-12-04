// 1966C - Everything Nim
// https://codeforces.com/contest/1966/problem/C
// Accepted: https://codeforces.com/contest/1966/submission/360358389

#include<bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size()
#define rep(i, n) for(int i = 0; i < (int)n; i++)
#define repx(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int,  int>;


void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    set<ll> ss;
    rep(i,n){
        cin >> a[i];
        ss.insert(a[i]);
    }
    vector<ll> b;
    for(ll val : ss){
        b.push_back(val);
    }
    rep(i, b.size()){
        b[i] -= (i+1);
    }
    int cnt = 0;
    rep(i, b.size()){
        cnt += (b[i] == 0);
    }
    if(cnt % 2 == 0){
        if(cnt == (int)ss.size()){
            cout << "Bob" << endl;
        }else{
            cout << "Alice" << endl;
        }
    }else{
        if(cnt == (int)ss.size()){
            cout << "Alice" << endl;
        }else{
            cout << "Bob" << endl;
        }
    }
}
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;

    while(t--)
        solve();
}
