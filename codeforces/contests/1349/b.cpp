// 1349B - Orac and Medians
// https://codeforces.com/contest/1349/problem/B
// Accepted: https://codeforces.com/contest/1349/submission/306028672

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e2+5, M = 1e9+7; 

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    if(n == 1){
        cout << (a[0] == k ? "yes\n" : "no\n");
        return;
    }
    bool ok = false;
    rep(i, n-1){
        vector<int> v = {a[i], a[i+1]};
        sort(v.begin(), v.end());
        ok |= (v[0] == k);
    }
    rep(i, n-2){
        vector<int> v = {a[i], a[i+1], a[i+2]};
        sort(v.begin(), v.end());
        ok |= (v[1] == k);
    }
    rep(i, n-3){
        vector<int> v = {a[i], a[i+1], a[i+2], a[i+3]};
        sort(v.begin(), v.end());
        ok |= (v[1] == k);
    }

    bool ok2 = false, ok3 = false;
    rep(i, n) ok3 |= a[i] == k;
    rep(i, n-1){
        vector<int> v = {a[i], a[i+1]};
        sort(v.begin(), v.end());
        ok2 |= (v[0] > k);
    }
    rep(i, n-2){
        vector<int> v = {a[i], a[i+1], a[i+2]};
        sort(v.begin(), v.end());
        ok2 |= (v[1] > k);
    }
    rep(i, n-3){
        vector<int> v = {a[i], a[i+1], a[i+2], a[i+3]};
        sort(v.begin(), v.end());
        ok2 |= (v[1] > k);
    }

    cout << ((ok || (ok2 && ok3)) ? "yes" : "no") << "\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
