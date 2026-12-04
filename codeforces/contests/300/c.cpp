// 300C - Beautiful Numbers
// https://codeforces.com/contest/300/problem/C
// Accepted: https://codeforces.com/contest/300/submission/304805731

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 
ll a, b, n, iv[mxN], f1[mxN], f2[mxN];

bool check(ll num){
    set<int> s;
    while(num){
        s.insert(num%10);
        num /= 10;
    }
    bool ok = true;
    for(int value : s){
        if(value != a && value != b) ok = false;
    }
    return ok;
}

ll CnR(ll x, ll y){
    return f1[x]*f2[y]%M*f2[x-y]%M;
}

void solve(){
    cin >> a >> b >> n;
    ll ans = 0;
    for(int i = 0; i<=n; ++i){
        ll num = a*i + b*(n-i);
        if(check(num)){
            ans += CnR(n, i);
            ans %= M;
        }
    }
    cout << ans << "\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    iv[1] = 1;
    for(int i = 2; i< mxN; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i<mxN;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
