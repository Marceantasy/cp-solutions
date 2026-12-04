// 1499D - The Number of Pairs
// https://codeforces.com/contest/1499/problem/D
// Accepted: https://codeforces.com/contest/1499/submission/308866854

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353, mxA = 2e7+5;
ll cnt_p[mxA];

void solve(){
    ll c, d, x; 
    cin >> c >> d >> x;
    vector<ll> divs;
    for(int i = 1; i*i<=x; ++i){
        if(x%i == 0){
            divs.push_back(i);
            if(i*i != x) divs.push_back(x/i);
        }
    }
    ll ans = 0;
    for(int g : divs){
        if((x/g+d)%c != 0) continue;
        ll k = (x/g+d)/c;
        ans += (1LL << cnt_p[k]);
    }
    cout << ans << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    memset(cnt_p, 0, sizeof(cnt_p));
    for(int i = 2; i<mxA; ++i){
        if(!cnt_p[i]){
            for(int j = i; j<mxA; j+=i){
                cnt_p[j]++;
            }
        }
    }

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
