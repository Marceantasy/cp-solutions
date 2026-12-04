// 208D - Prizes, Prizes, more Prizes
// https://codeforces.com/contest/208/problem/D
// Accepted: https://codeforces.com/contest/208/submission/208197309

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define mat vector<vector<ll>>

const int mxN = 2e5+5, M = 1e9+7;
ll n, ans[6], a[55], b[6];

void solve(){
    memset(ans, 0, sizeof(ans));
    cin >> n;
    ll cnt = 0;
    rep(i, n) cin >> a[i];
    rep(i, 5) cin >> b[i];
    rep(i, n){
        cnt += a[i];
        for(int j = 4; j>=0; --j){
            if(b[j] <= cnt){
                ans[j] += cnt/b[j];
                cnt -= (cnt/b[j])*b[j];
            }
        }
    }
    rep(i, 5){
        cout << ans[i] << " ";
    }
    cout << "\n" << cnt;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9); 
    
    solve();

}
