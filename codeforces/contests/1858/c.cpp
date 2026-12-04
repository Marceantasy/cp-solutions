// 1858C - Yet Another Permutation Problem
// https://codeforces.com/contest/1858/problem/C
// Accepted: https://codeforces.com/contest/1858/submission/218951595

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7; 

bool is_prime[mxN];
vector<ll> primes;

void solve(){
    int n;
    cin >> n;
    vector<bool> vis(n+2, 0);
    for(ll i = 1; i<=n; ++i){
        ll fi = i;
        while(fi <= n && !vis[fi]){
            vis[fi] = true;
            cout << fi << " ";
            for(ll j = 0; j<primes.size() && fi*primes[j] <= n; ++j){
                if(fi*primes[j] > n){
                    fi *= primes[j];
                    break;
                }
                if(!vis[fi*primes[j]]){
                    fi *= primes[j];
                    break;
                }
            }
        }
    }
    cout << "\n";
}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    rep(i, mxN) is_prime[i] = true;
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= mxN-2; i++) {
        if(is_prime[i]){
            primes.push_back(i * 1LL);
        }
        if (is_prime[i] && (long long)i * i <= mxN) {
            for (int j = i * i; j <= mxN; j += i)
                is_prime[j] = false;
        }
    }
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
