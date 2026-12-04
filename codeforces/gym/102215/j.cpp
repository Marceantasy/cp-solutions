// 102215J - The Power of the Dark Side - 2
// https://codeforces.com/gym/102215/problem/J
// Accepted: https://codeforces.com/gym/102215/submission/249004472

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
    vector<ll> sums;
    vector<ar<ll, 3>> a(n);
    rep(i, n){
        ll sum = 0;
        rep(j, 3){
            cin >> a[i][j];
            sum += a[i][j];
        }
        sort(a[i].begin(), a[i].end());
        sums.push_back(sum-a[i][2]);
    }
    sort(sums.begin(), sums.end());
    for(int i = 0; i<n; ++i){
        ll sum = 0;
        rep(j, 3) sum += a[i][j];
        ans[i] = max(0LL, (upper_bound(sums.begin(), sums.end(), sum-2) - sums.begin()) - (sum-a[i][0]-a[i][1] >= 2));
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
