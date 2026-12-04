// 104990G - Gridtopia
// https://codeforces.com/gym/104990/problem/G
// Accepted: https://codeforces.com/gym/104990/submission/249395179

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;
vector<int> f[55];

void solve(){
    int n, m;
    cin >> n >> m;
    int tot = 0;
    rep(i, n){
        rep(j, m){
            int x;
            cin >> x;
            if(x == 1){
                tot++;
                f[j].push_back(i);
            }
        }
    }
    int cap = 0;
    int ans = 0;
    while(cap < tot){
        ans++;
        int posx = 0, posy = 0;  
        bool ff = 1;  
        while(posx < m){
            auto it = lower_bound(f[posx].begin(), f[posx].end(), posy);
            if(it != f[posx].end()){
                cap++;
                posy = (*it) + 1;
                f[posx].erase(it);
                ff = 0;
            }else{
                posy -= ff ^ 1;
                ff = 1;
                posx++;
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
