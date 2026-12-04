// 1954B - Make It Ugly
// https://codeforces.com/contest/1954/problem/B
// Accepted: https://codeforces.com/contest/1954/submission/256271345

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i]; 
    bool same = 1;
    rep(i, n){
        same &= (a[i] == a[0]);
    }
    if(same){
        cout << "-1\n";
        return;
    }
    int ans = 1e9;
    for(int i = 0; i<n; ++i){
        int idx = i;
        int cnt = 0;
        while(i<n && a[i] == a[0]){
            cnt++;
            i++;
        }
        if(cnt != 0){
            ans = min(ans, cnt);
        }
    }
    cout << ans << "\n";

}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
