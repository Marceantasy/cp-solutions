// 106054B - Block sum array
// https://codeforces.com/gym/106054/problem/B
// Accepted: https://codeforces.com/gym/106054/submission/337066437

#include<bits/stdc++.h>

using namespace std;
#define int long long 

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for(int i = 0; i < n; i++)
const ll MOD = 998244353;
#define cerr if(false) cerr

ll binpow(ll a, ll b){
    ll ans=1, r=a;
    while(b){
        if(b&1) ans = (ans*r)%MOD;
        r = (r*r)%MOD;
        b>>=1;
    }
    return ans;
}
ll inv(ll a){
    return binpow(a, MOD-2);
}
ll combi(ll n, ll k){
    if(k > n) return 0;
    ll ans = 1;
    cerr << "n * (n-1) * ... * (n-k+1)" << '\n';
    rep(i, k){
        ans = (ans*(n-i))%  MOD;
        ans = (ans + MOD)% MOD;
    } 
    cerr << " = " << ans << '\n';
    cerr << "divided by \n";
    cerr << "1 * 2 * ... * k \n";
    rep(i, k){
        ans = (ans * inv(i+1)) % MOD;
        ans = (ans + MOD) % MOD;
    }
    cerr << " = " << ans << '\n';
    return ans;
}

void solve() {
    int n, k; cin>>n>>k;
    vi b(n-k+1); rep(i, n-k+1) cin >> b[i];
    vi d(n-k); rep(i,n-k) d[i] = b[i+1] - b[i];
    vi a(n,0); 
    rep(i,n-k) a[i+k] = a[i] + d[i];

    if(k == 1){
        cout << 1 << '\n';
        return;
    }
    cerr << "a: ";
    for(int k : a) cerr << k << ' ';
    cerr << '\n'; 

    vi res(k, 0); //restriction
    rep(i,n){
        res[i%k] = min(res[i%k], a[i]);
    }
    int sum=0; rep(i,k) sum += -res[i];

    cerr << "res: ";
    for(int k : res) cerr << k << ' ';
    cerr << '\n'; 
    //palos y piedra k con
    
    int x = b[0] - sum;

    cerr << x << ' ' << k << '\n';
    cerr << "nCr " << x+k-1 << " take " << k-1 << '\n'; 
    cout << combi(x + k - 1, k-1) << '\n';
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
