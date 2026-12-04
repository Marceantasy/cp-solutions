// 105925E - Particle Energization
// https://codeforces.com/gym/105925/problem/E
// Accepted: https://codeforces.com/gym/105925/submission/321809021

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll y, k;
    cin >> y >> k;
    vector<ll> f;
    ll fy = y;
    for(ll i = 2; i*i<=y; ++i){
        while(fy%i == 0){
            f.push_back(i);
            fy /= i;
        }
    }
    if(fy > 1) f.push_back(fy);
    reverse(f.begin(), f.end());
    ll pos = 1;
    while(f.size()){
        // cout << pos << " " << k << "\n";
        if(k >= f.back()-1){
            pos *= f.back();
            k -= f.back()-1;
        }else{
            pos += k*pos;
            break;
        }
        f.pop_back();
    }
    // cout << pos << " " << k << "\n";
    if(k > 0) pos += k*y;
    cout << pos << "\n";

}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
