// 101242E - Forever Young
// https://codeforces.com/gym/101242/problem/E
// Accepted: https://codeforces.com/gym/101242/submission/250147600

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
ll y, b;

bool fff(ll x){
    vector<ll> v, w;
    for(ll i = y; i; i/=x){
        v.push_back(i%x);
    }
    for(ll i = b; i; i/=10){
        w.push_back(i%10);
    }
    reverse(v.begin(), v.end());
    reverse(w.begin(), w.end());
    if(v.size() < w.size()) return 0;
    if(v.size() > w.size()) return 1;
    return v >= w;
}

bool chk(ll a, ll b){
    return log(a) + log(b) < log(2) + 18 * log(10);
}

ll doit(vector<int> &v, int x){
    ll base = 1;
    ll res = 0;
    for(int i = 0; i<v.size(); ++i){
        if(chk(v[i], base)){
            res += 1LL * v[i] * base;
        }
        else return 2e18;
        if(i == (int)v.size() - 1 || chk(base, x)) base *= x;
        else return 2e18;
    }
    return res;
}

ll fff2(int x){
    vector<int> v;
    for(int i = x; i; i/=10){
        v.push_back(i%10);
    }
    if(v.size() == 2){
        ll p = (y-v[0]);
        if(p < 0 || p % v[1] != 0){
            return -1;
        }
        p /= v[1];
        if(p < 10) return -1;
        return p;
    }
    int l = 0, r = 1e9+10000;
    while(l < r){
        int m = (l+r)/2;
        if(doit(v, m) >= y) r = m;
        else l = m+1;
    }
    if(doit(v, l) != y) return -1;
    if(l < 10) return -1;
    return l;
}

void solve(){
    cin >> y >> b;
    ll sx = 10, ex = 2e18;
    while(sx < ex){
        ll mx = (sx+ex+1)/2;
        if(fff(mx)) sx = mx; 
        else ex = mx-1;
    }
    ll t = sx;
    ll res = 10;
    for(int i = 10; i<=50000 && i<=t; ++i){
        bool bad = 0;
        for(ll j = y; j>0; j/=i){
            if(j%i >= 10){
                bad = 1;
                break;
            }
        }
        if(!bad) res = i;
    }
    for(ll i = b; i<10000; ++i){
        ll calc = fff2(i);
        if(calc != -1 || calc <= t){
            res = max(res, calc);
        }
    }
    cout << res << "\n";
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
