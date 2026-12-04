// 1493D - GCD of an Array
// https://codeforces.com/contest/1493/problem/D
// Accepted: https://codeforces.com/contest/1493/submission/324448049

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 3e5+5, M = 1e9+7;
int n, m, ans = 1; 
multiset<int> ms[mxN];
map<int, int> a[mxN];

ll binpow(int a, int b){
    ll res = 1;
    while(b){
        if(b&1) res = res*a%M;
        a = a*a%M;
        b >>= 1;
    }
    return res;
}

void add(int idx, int i, int cnt){
    int now = 0;
    if(ms[i].size() == n) now = *ms[i].begin();
    if(!a[idx][i]) ms[i].insert(cnt);
    else{
        ms[i].erase(ms[i].find(a[idx][i]));
        ms[i].insert(a[idx][i] + cnt);
    }
    a[idx][i] += cnt;
    if(ms[i].size() == n) ans = 1ll*ans*binpow(i, *ms[i].begin()-now)%M;

}

void upd(int idx, int x){
    for(int i = 2; i*i<=x; ++i){
        if(x%i) continue;
        int cnt = 0;
        while(x%i == 0) x/=i, cnt++;
        add(idx, i, cnt);
    }
    if(x > 1) add(idx, x, 1);
}

void solve(){
    cin >> n >> m;
    rep(i, n){
        int x;
        cin >> x;
        upd(i, x);
    }
    rep(i, m){
        int x, y;
        cin >> x >> y, --x;
        upd(x, y);
        cout << ans << "\n";
    }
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
