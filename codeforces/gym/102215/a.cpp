// 102215A - Rooms and Passages
// https://codeforces.com/gym/102215/problem/A
// Accepted: https://codeforces.com/gym/102215/submission/249016412

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e5+5;
int ans[mxN];
void solve(){
    int n;
    cin >> n;
    vector<int> a(n), f(n+1, n);
    rep(i, n){
        cin >> a[i];
    }
    int pos = n;
    for(int i = n-1; i>=0; --i){
        if(a[i] < 0){
            pos = min(pos, f[-a[i]]);
        }else{
            f[a[i]] = i;
        }
        ans[i] = pos-i;
    }
    rep(i, n){
        cout << ans[i] << " ";
    }
    cout << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    while(t--){
        solve();
    }
}
