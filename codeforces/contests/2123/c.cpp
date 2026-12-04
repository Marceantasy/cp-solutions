// 2123C - Prefix Min and Suffix Max
// https://codeforces.com/contest/2123/problem/C
// Accepted: https://codeforces.com/contest/2123/submission/330572101

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 1e5+5;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), pref(n), suff(n);
    for(int i = 0; i<n; ++i) cin >> a[i];
    pref[0] = a[0];
    suff[n-1] = a[n-1];
    for(int i = 1; i<n; ++i){
        pref[i] = min(pref[i-1], a[i]);
    }
    for(int i = n-2; i>=0; --i){
        suff[i] = max(suff[i+1], a[i]);
    }
    for(int i = 0; i<n; ++i){
        cout << (pref[i] == a[i] || suff[i] == a[i] ? 1 : 0);
    }
    cout << "\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;

    while(t--)
        solve();
}
