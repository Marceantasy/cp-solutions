// 295A - Greg and Array
// https://codeforces.com/contest/295/problem/A
// Accepted: https://codeforces.com/contest/295/submission/330574003

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 1e5+5;
ll a[mxN], l[mxN], r[mxN], d[mxN], b[mxN], c[mxN];

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    memset(b, 0, sizeof(b));
    memset(c, 0, sizeof(c));
    for(int i = 0; i<n; ++i) cin >> a[i];
    for(int i = 0; i<m; ++i) cin >> l[i] >> r[i] >> d[i], l[i]--, r[i]--;
    for(int i = 0; i<k; ++i){
        int x, y;
        cin >> x >> y, --x;
        b[x]++;
        b[y]--;
    }
    for(int i = 0; i<m; ++i){
        if(i) b[i] += b[i-1];
        c[l[i]] += b[i]*d[i];
        c[r[i]+1] -= b[i]*d[i];
    }
    for(int i = 0; i<n; ++i){
        if(i) c[i] += c[i-1];
        cout << c[i] + a[i] << "\n"; 
    }

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
