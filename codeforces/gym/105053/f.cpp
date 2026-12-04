// 105053F - Fair Distribution
// https://codeforces.com/gym/105053/problem/F
// Accepted: https://codeforces.com/gym/105053/submission/288829736

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n; 
    cin >> n;
    vector<ll> a(n), b(n), cnt(mxN);
    ll g = 0, mn = 1e10, sm = 0;
    rep(i, n){
        cin >> a[i] >> b[i];
        cnt[a[i]]++;
        mn = min(mn, a[i]);
        sm += a[i];
        g = __gcd(g, b[i]);
    }

    vector<ll> f(sm + 5);
    f[0] = 1;
    for(int i = 1; i<=sm; ++i){
        if(cnt[i]){
            for(ll st = 0; st<i; ++st){
                ll lst = -1e10;
                for(ll j = st; j<=sm; j+=i){
                    if(f[j] == 1){
                        lst = j;
                    }else if((j-lst)/i <= cnt[i]){
                        f[j] = 1;
                    }
                }
            }
        }
    }

    for(int i = mn; i<=sm-mn; ++i){
        if(f[i] == 1 && (sm - 2*i) % g == 0){
            cout << "Y\n";
            return;
        }
    }
    cout << "N\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
