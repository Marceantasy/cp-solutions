// 105657E - Elevator II
// https://codeforces.com/gym/105657/problem/E
// Accepted: https://codeforces.com/gym/105657/submission/338851951

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    ll n, f; 
    cin >> n >> f;
    vector<ar<ll, 3>> v2, v(n);
    ll ans = 0;
    rep(i, n){
        ll l, r;
        cin >> l >> r;
        ans += r-l;
        v[i] = {l, r, i};
        // if(r <= f){
        //     v2.push_back({l, r, i});
        // }else{
        //     v1.push_back({l, r, i});
        // }
    }
    vector<int> ans_v(n);
    int ff = 0;
    sort(v.begin(), v.end(), [&](ar<ll, 3> &x, ar<ll, 3> &y){
        return x[0] < y[0];
    });

    
    
    ll limit = f;
    rep(i, v.size()){
        if(v[i][1] <= limit){
            v2.push_back(v[i]);
            continue;
        }
        if(v[i][0] > limit){
            ans += v[i][0]-limit;
        }
        ans_v[ff++] = v[i][2];
        limit = max(limit, v[i][1]);
    }
    
    sort(v2.begin(), v2.end(), [&](ar<ll, 3> &x, ar<ll, 3> &y){
        return x[1] > y[1];
    });

    rep(i, v2.size()){
        ans_v[ff++] = v2[i][2];
    }
    cout << ans << "\n";
    rep(i, n){
        cout << ans_v[i]+1 << " ";
    }
    cout << "\n";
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
