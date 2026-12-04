// 514C - Watto and Mechanism
// https://codeforces.com/contest/514/problem/C
// Accepted: https://codeforces.com/contest/514/submission/307073970

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 1e6+5, M = 1110111110111, A = 11;
ll n, m, p[mxN];

ll get_hash(string &s){
    ll res = 0; 
    rep(i, s.size()){
        res += s[i]*p[i];
        res %= M;
    }
    return res;
}

void solve(){
    p[0] = 1;
    for(int i = 1; i<mxN; ++i){
        p[i] = p[i-1]*A%M;
    }
    cin >> n >> m;
    set<int> hashes; 
    rep(i, n){
        string ss;
        cin >> ss;
        hashes.insert(get_hash(ss));
    }
    while(m--){
        bool ok = false;
        string ss;
        cin >> ss;
        ll h = get_hash(ss);
        for(int i = 0; i<ss.size(); ++i){
            for(char c : {'a', 'b', 'c'}){
                if(c != ss[i]){
                    ok |= hashes.count((h+(c-ss[i])*p[i]+4*M)%M);
                }
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }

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
