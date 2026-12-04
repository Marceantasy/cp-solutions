// 105657M - Make It Divisible
// https://codeforces.com/gym/105657/problem/M
// Accepted: https://codeforces.com/gym/105657/submission/354879867

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 5e4+5, M = 1e9+7;
ll n, k, a[mxN], b[mxN], val[mxN], l[mxN], r[mxN], dfn[mxN], tim = -1;
ll ans1 = 0, ans2 = 0;

void dfs(int u){
    if(u == -1) return;
    dfn[++tim] = u;
    dfs(l[u]);
    dfs(r[u]);
}

void check(ll x){
    if(x <= 0 || x > k) return;
    rep(i, n) b[i] = a[i]+x;
    for(int i = n-1; i>=0; --i){
        int x = dfn[i];
        val[x] = b[x];
        if(l[x] != -1) val[x] = __gcd(val[x], val[l[x]]);
        if(r[x] != -1) val[x] = __gcd(val[x], val[r[x]]);
        if(val[x] % b[x] != 0) return;
    }
    ans1++;
    ans2 += x;
}

void solve(){
    cin >> n >> k;
    memset(l, -1, sizeof(l));
    memset(r, -1, sizeof(r));
    ll mn = 1e15, mx = 0;
    tim = -1; 
    rep(i, n){
        cin >> a[i];
        mx = max(mx, a[i]);
        mn = min(mn, a[i]);
    }
    if(mx == mn){
        cout << k << " " << k*(k+1)/2 << "\n";
        return;
    }
    vector<int> stk;
    rep(i, n){
        while(stk.size() && a[stk.back()] > a[i]){
            l[i] = stk.back();
            stk.pop_back();
        }
        if(stk.size()) r[stk.back()] = i;
        stk.push_back(i);
    }
    int rt = stk[0];
    dfs(rt);
    ans1 = ans2 = 0;
    ll lim = mx-mn;
    for(ll i = 1; i*i <= lim; ++i){
        if(lim % i == 0){
            check(i-mn);
            if(i*i != lim) check(lim/i - mn);
        }
    }
    cout << ans1 << " " << ans2 << "\n";
}       

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
