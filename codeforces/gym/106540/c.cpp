// 106540C - Counting heroes
// https://codeforces.com/gym/106540/problem/C
// Accepted: https://codeforces.com/gym/106540/submission/377453787

#include <bits/stdc++.h>
#define uint unsigned int
#define ll long long
#define ull unsigned long long
#define ld long double
#define all(a) (a).begin(), (a).end()
#define vi vector<int>
#define vl vector<ll>
#define pi pair<int, int>
#define pl pair<ll, ll>
#define mii map<int, int>
#define mll map<ll, ll>
#define REP(i, a, b) for(int i = (a); i < (b); i++)
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << (i != (v).size() - 1 ? " " : "\n"); }
#define pb push_back
using namespace std;

const ll MOD = 1e9 + 7;
const ll maxN = 1000001;

ll binpow(ll a, ll b) {
    ll x = 1;
    a %= MOD;
    while (b) {
        if (b & 1) {
            x = (x * a) % MOD;
        }
        a = (a * a) % MOD;
        b >>= 1;
    }
    return x;
}

void solve() {
    vector<ll> ps(maxN);
    ps[2] = 0;
    for (ll i = 3; i < maxN; i++) {
        ps[i] = (ps[i - 1] + (i-1)/2) % MOD;
    }

    ll k;
    cin >> k;

    ll p = 1;
    ll q = 1;

    for (ll i = 0; i < k; i++) {
        ll n;
        cin >> n;
        ll ncr = n*(n - 1)%MOD;
        ncr *= (n-2);
        ncr %= MOD;
        ncr *= binpow(6, MOD-2);
        ncr %= MOD;

        ll pp = (p*ps[n]);
        ll qq = (q*ncr);
        pp %= MOD;
        qq %= MOD;
        
        ll qinv = binpow(qq, MOD - 2);

        cout << (pp * qinv) % MOD << "\n";

        p = pp;
        q = qq;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
