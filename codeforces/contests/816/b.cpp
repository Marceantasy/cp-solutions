// 816B - Karen and Coffee
// https://codeforces.com/contest/816/problem/B
// Accepted: https://codeforces.com/contest/816/submission/330564741

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 2e5+5;
int pref[mxN];


void solve() {
    int n, k, q;
    cin >> n >> k >> q;
    memset(pref, 0, sizeof(pref));
    rep(i, n){
        int a, b;
        cin >> a >> b, ++b;
        pref[a]++;
        pref[b]--;
    }
    vector<int> qr;
    for(int i = 1; i<mxN; ++i){
        pref[i] += pref[i-1];
        if(pref[i] >= k) qr.push_back(i);
    }

    while(q--){
        int a, b;
        cin >> a >> b;
        cout << (upper_bound(qr.begin(), qr.end(), b) - qr.begin()) - (lower_bound(qr.begin(), qr.end(), a) - qr.begin()) << "\n";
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
