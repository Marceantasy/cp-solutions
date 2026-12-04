// 484B - Maximum Value
// https://codeforces.com/contest/484/problem/B
// Accepted: https://codeforces.com/contest/484/submission/307059522

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7, LG = 26;
int n, a[mxN], fr[mxN];

void solve(){
    cin >> n;
    int mx = 0;
    set<int> ss;
    rep(i, n){
        int x;
        cin >> x;
        ss.insert(x);
        mx = max(mx, x);
    }
    n = 0;
    while(ss.size()){
        a[++n] = *ss.begin();
        ss.erase(ss.begin());
    }
    int idx = 1;
    for(int i = 1; i<=2*mx; ++i){
        fr[i] = fr[i-1];
        if(idx <= n && i >= a[idx]) fr[i] = a[idx++];
    }

    int ans = 0;
    for(int i = 1; i<=n; ++i){
        for(int j = 2*a[i]-1; ; j+=a[i]){
            if(j-a[i] >= mx) break;
            ans = max(ans, a[i] - 1 - (j-fr[j]));
        }
    }
    cout << ans << "\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(12);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
