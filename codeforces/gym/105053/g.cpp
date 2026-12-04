// 105053G - Greek Casino
// https://codeforces.com/gym/105053/problem/G
// Accepted: https://codeforces.com/gym/105053/submission/289075991

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
double p[mxN], ans[mxN];
vector<ll> fc[mxN];

inline int read(){
    int s = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c>='0' && c <= '9'){
        s = s * 10 + c - '0';
        c = getchar();
    }
    return s*f;
}

void solve(){
    int n = read();
    double total = 0;
    rep(i, n){
        int val = read();
        p[i+1] = val;
        total += p[i+1];
    }
    rep(i, n){
        p[i+1] = p[i+1]/total;
    }
    for(ll x = n; x>=1; --x){
        ll k = 1;
        double pmio = 0;
        for(ll z = x; z<=n; z+=x, ++k){
            if(z == x){
                for(ll g : fc[x]){
                    ll y = g*k;
                    if(__gcd(x, y) == g){
                        pmio += p[y];
                    }
                    ll g2 = x/g;
                    if(g2 == g) continue;
                    y = g2*k;
                    if(__gcd(x, y) == g2){
                        pmio += p[y];
                    }
                }
            }else{
                for(ll g : fc[x]){
                    ll y = g*k;
                    if(__gcd(x, y) == g){
                        ans[x] += ans[z]*p[y];
                    }
                    ll g2 = x/g;
                    if(g2 == g) continue;
                    y = g2*k;
                    if(__gcd(x, y) == g2){
                        ans[x] += ans[z]*p[y];
                    }
                }
            }
        }
        ans[x] = 1 + ((ans[x]+pmio)/(1-pmio));
    }
    printf("%.12f\n", ans[1]-1);
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); // std::cin.tie(0); std::cout.tie(0);

    for(int i = 1; i<mxN; ++i){
        for(int j = 1; j*j<=i; ++j){
            if(i%j) continue;
            fc[i].push_back(j);
        }
    }    

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
