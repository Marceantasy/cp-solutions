// 104872A - Three Suitcases
// https://codeforces.com/gym/104872/problem/A
// Accepted: https://codeforces.com/gym/104872/submission/248674541

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;
int a[3], b[3], w[20], c[20];

void solve(){
    rep(i, 3) cin >> a[i];
    rep(i, 3) cin >> b[i];
    memset(w, 0, sizeof(w));
    rep(i, 1<<3){
        rep(j, 3){
            if(i & (1<<j)){
                w[i] += a[j];
            }
        }
        if(w[i] == 0) c[i] = 0;
        else if(w[i] < 5) c[i] = b[0];
        else if(w[i] >= 10) c[i] = b[2];
        else c[i] = b[1];
    }
    int ans = 1e9;
    rep(i, 1<<3){
        rep(j, 1<<3){
            rep(k, 1<<3){
                if((i & j & k) == 0 && (i | j | k) == 7){
                    ans = min(ans, c[i] + c[j] + c[k]);
                }
            }
        }
    }
    cout << ans << "\n"; 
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
