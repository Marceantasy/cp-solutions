// 106540L - Landau's Fourth Problem
// https://codeforces.com/gym/106540/problem/L
// Accepted: https://codeforces.com/gym/106540/submission/377459311

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define fore(i, a, b) for(int i = (int)a; i<(int)b; ++i)
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 7e7+2, M = 998244353;
bitset<mxN> is_prime;
bitset<mxN> is_comp;
int pref[mxN];

uint32_t power(uint32_t base, uint32_t exp, uint32_t mod) {
    uint32_t res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (uint64_t)res * base % mod;
        base = (uint64_t)base * base % mod;
        exp /= 2;
    }
    return res;
}

uint32_t get_root(uint32_t p) {
    uint32_t a = 2;
    while (power(a, (p - 1) / 2, p) != p - 1) {
        a++;
    }
    return power(a, (p - 1) / 4, p);
}

void init() {
    is_prime.set();
    is_prime[0] = is_prime[1] = 0;
    for(int p = 2; p*p<mxN; p++){
        if(is_prime[p]){
            for(int i = p*p; i<mxN; i += p){
                is_prime[i] = 0;
            }
        }
    }

    for(int p = 2; p < mxN; p++){
        if(!is_prime[p]) continue;

        if(p == 2){
            for(int x = 1; x < mxN; x += 2){
                if(x*x+1 != p){
                    is_comp[x] = 1;
                }
            }
        } 
        else if(p % 4 == 1){
            int r = get_root(p);
            int roots[2] = {r, p - r};
            
            for(int root : roots){
                int x = root;
                if(1LL * x * x + 1 == p) x += p;
                for(; x < mxN; x += p){
                    is_comp[x] = 1;
                }
            }
        }
    }
    pref[0] = 0;
    pref[1] = 1;
    pref[2] = 2;
    for(int i = 3; i<mxN; i++){
        pref[i] = pref[i-1]+(!is_comp[i]);
    }
}

void solve(){
    int n;
    cin >> n;
    cout << pref[n] << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    init();
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
