// 1156C - Match Points
// https://codeforces.com/contest/1156/problem/C
// Accepted: https://codeforces.com/contest/1156/submission/308429231

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;
ll n, z, a[mxN];

bool f(int x){
    multiset<int> ss;
    for(int i = x; i<n; ++i) ss.insert(a[i]);
    for(int i = 0; i<x; ++i){

        if(ss.lower_bound(a[i]+z) == ss.end()) return false;
        ss.erase(ss.find(*ss.lower_bound(a[i]+z)));
    }
    return true;
}

void solve(){
    cin >> n >> z;
    rep(i, n) cin >> a[i];
    sort(a, a+n);
    if(a[n-1]-a[0] < z){
        cout << "0\n";
        return;
    }
    int l = 1, r = n/2;
    while(l != r){
        int m = (l+r+1)/2;
        if(f(m)) l = m;
        else r = m-1;
    }
    cout << l << "\n";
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
