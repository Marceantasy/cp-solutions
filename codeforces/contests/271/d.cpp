// 271D - Good Substrings
// https://codeforces.com/contest/271/problem/D
// Accepted: https://codeforces.com/contest/271/submission/304773060

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define pb push_back

const int mxN = 2e5+5, M = 1e9+7; 
int n, pref[mxN], good[30];
string s;

template<const int LIM, const int MOD, const int BASE>
struct Hash {
    vector<int> H, P;
 
    int binpow(int a, int b) {
        int res = 1;
        while(b) {
            if(b & 1) res = (1LL * res * a) % MOD;
            a = (1LL * a * a) % MOD;
            b >>= 1;
        }
        return res;
    }
 
    void init(const string& s) {
        H.resize(LIM); P.resize(LIM);
        int n = s.length(), b = 1;
        H[0] = 0;
        rep(i, n) {
            H[i + 1] = (H[i] + 1LL * b * (s[i] - 'a' + 1)) % MOD;
            b = (1LL * b * BASE) % MOD;
        }
        P[n] = binpow(b, MOD - 2);
        for(int i = n - 1; i >= 0; i--) P[i] = (1LL * P[i + 1] * BASE) % MOD; 
    }
    int query(int l, int r) { return (1LL * (H[r] - H[l] + MOD) * P[l]) % MOD; }
};

struct MultiHash {    
    Hash<200200, 1000000007, 123> A; 
    Hash<200200, 1000000009, 1234> B;
    Hash<200200, 1000000021, 12345> C;

    void init(const string &s) {
        A.init(s); B.init(s); C.init(s);
    }

    vector<int> query(int l, int r) {
        vector<int> q;
        q.pb(A.query(l, r)); q.pb(B.query(l, r)); q.pb(C.query(l, r));
        return q; 
    }    
};
void solve(){
    cin >> s;
    string ss;
    cin >> ss;
    for(int i = 0; i<26; ++i){
        good[i] = (ss[i] == '1');
    }
    int n = s.size();
    memset(pref, 0, sizeof(pref));
    rep(i, n){
        pref[i] = !good[s[i]-'a'];
        if(i) pref[i] += pref[i-1];
    }
    int k;
    cin >> k;
    set<vector<int>> hashes;

    MultiHash rh;
    rh.init(s);
    ll ans = 0;
    for(int len = 0; len<n; ++len){
        for(int i = 0, j = len; j<n; ++j, ++i){
            int bads = pref[j] - (i?pref[i-1]:0);
            if(bads <= k){
                hashes.insert(rh.query(i, j+1));
            }
        }
        ans += hashes.size();
        hashes.clear();
    }
    cout << ans << "\n";
} 

int main() {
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
