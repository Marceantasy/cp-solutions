// 106799A - Average of Averages
// https://codeforces.com/gym/106799/problem/A
// Accepted: https://codeforces.com/gym/106799/submission/397531990

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

const int mxN = 1e6+5, M = 998244353;
const int D = 22;
ll n;
map<int, vector<ll>> p, s;
map<int, ll> ct;

void bld(int z){
    if(p.count(z)) return;
    if(z == 1){
        p[1] = {0, 0};
        s[1] = {0, 0};
        return;
    }
    int c = (z+1)/2, f = z/2;
    bld(c);
    bld(f);
    ll o = (ll)c << D;
    vector<ll> a(z+1), b(z+1);
    for(int k = 1; k <= z; ++k){
        if(k <= c) a[k] = p[c][k];
        else a[k] = (p[c][c] + o + p[f][k-c])/2;
        if(k <= f) b[k] = o + s[f][k];
        else b[k] = (s[c][k-f] + o + p[f][f])/2;
    }
    p[z] = a;
    s[z] = b;
}

ll calc(int z){
    int c = (z+1)/2, f = z/2;
    vector<ll> a(c), b(f);
    rep(i, c) a[i] = s[c][i+1] + ((i+1-c) * (1LL << D));
    rep(j, f) b[j] = (j*(1LL << D)) - p[f][j+1];
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll res = 0;
    int i = 0, j = 0;
    while(i < c && j < f){
        if(a[i] < b[j]) ++i;
        else if(a[i] > b[j]) ++j;
        else{
            ll x = a[i];
            ll c1 = 0, c2 = 0;
            while(i < c && a[i] == x) ++i, ++c1;
            while(j < f && b[j] == x) ++j, ++c2;
            res += c1*c2;
        }
    }
    return res;
}

void solve(){
    cin >> n;
    p.clear();
    s.clear();
    ct.clear();
    bld(n);
    ct[n] = 1;
    ll ans = 0;
    while(!ct.empty()){
        int z = ct.rbegin()->first;
        ll w = ct[z];
        ct.erase(z);
        if(z == 1){
            ans += w;
            continue;
        }
        ans += w*calc(z);
        ct[(z+1)/2] += w;
        ct[z/2] += w;
    }
    cout << ans << "\n";
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
