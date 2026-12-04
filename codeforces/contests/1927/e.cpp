// 1927E - Klever Permutation
// https://codeforces.com/contest/1927/problem/E
// Accepted: https://codeforces.com/contest/1927/submission/245183219

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define repx(i, a, b) for(int i = a; i<(int)b; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int act = 1;    
    int n, k;
    cin >> n >> k;
    vector<int> ans(n, -1);
    int idx = 0;
    int mode = 0;
    while(act <= n){
        //cerr << "here";
        //cerr << mode << " " << idx << "\n";
        ans[idx] = act++;
        if(act == n+1) break;
        if(mode == 0){
            idx+=k;
            if(idx >= n){
                mode = 1;
                idx-=k;
                idx++;
            }
            if(idx >= n){
                //cout << "alo";
                idx-=k;
            }
        }
        else if(mode == 1){
            idx -= k;
            if(idx <= 0){
                mode = 0;
                idx += k;
                idx++;
            }
        }
        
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

    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
