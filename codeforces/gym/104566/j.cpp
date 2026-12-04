// 104566J - Press the Button
// https://codeforces.com/gym/104566/problem/J
// Accepted: https://codeforces.com/gym/104566/submission/357234178

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());



const int mxN = 2e5+5, M = 1e9+7;
ll a, b, c, d, v, t, ans = 0, f_ans = 0;

ll lcm(ll a, ll b){
    return a*b/__gcd(a, b);
}

ll calc(ll r){
    ll x = 0, y = 0, flag = -1;
    ll now = 0;
    ans = 0;
    while(now <= r){
        if(now == x){
            x += a;
            ans += b-(now > flag ? 1 : 0);
            flag = now+v;
        }
        if(now == y){
            y += c;
            ans += d-(now > flag ? 1 : 0);
            flag = now+v;
        }
        now = min(x, y);
    }
    
    now = min(x, y);
    if(flag > r) f_ans = 1;
    return ans;
}

void solve(){
    f_ans = 0;
    cin >> a >> b >> c >> d >> v >> t;
    ll p = lcm(a, c);
    ll ans = 0;
    ll k = t/p;
    ll res = t%p;
    if(k == 0){
        cout << calc(res) << "\n";
    }else{
        cout << (calc(p-1) + f_ans)*k + calc(res) << "\n";
    }
}       

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin >> T;
    while(T--){
        solve();
    }
}
