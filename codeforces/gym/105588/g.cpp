// 105588G - GCD
// https://codeforces.com/gym/105588/problem/G
// Accepted: https://codeforces.com/gym/105588/submission/352915239

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;

void solve(){
    ll a, b;
    cin >> a >> b;
    queue<ar<ll, 3>> q;
    q.push({a, b, 0});
    map<ar<ll, 2>, bool> mp;
    while(true){
        ll fa = q.front()[0];
        ll fb = q.front()[1];
        ll step = q.front()[2];
        q.pop();
        if(fa == 0 || fb == 0){
            cout << step+1 << "\n";
            break;
        }
        ll ffa1 = fa - __gcd(fa, fb);
        ll ffb1 = fb; 
        ll ffa2 = fa;
        ll ffb2 = fb - __gcd(fa, fb);
        if(!mp.count({ffa1, ffb1})){
            mp[{ffa1, ffb1}] = true;
            q.push({ffa1, ffb1, step+1});
        }
        if(!mp.count({ffa2, ffb2})){
            mp[{ffa2, ffb2}] = true;
            q.push({ffa2, ffb2, step+1});
        }
    }

    
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9);
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
