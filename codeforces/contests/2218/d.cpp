// 2218D - The 67th OEIS Problem
// https://codeforces.com/contest/2218/problem/D
// Accepted: https://codeforces.com/contest/2218/submission/369658138

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;
bool prime[mxN];
vector<ll> f;

void init(){
    memset(prime, 1, sizeof(prime));
    prime[0] = prime[1] = 0;
    for(int i = 2; i*i<mxN; ++i){
        if(prime[i]){
            for(int j = i*i; j<mxN; j+=i){
                prime[j] = 0;
            }
        }
    }
    rep(i, mxN){
        if(prime[i]) f.push_back(i);
    }
    
}

void solve(){
    int n;
    cin >> n;
    rep(i, n){
        cout << f[i]*f[i+1] << " ";
    }
    cout << "\n";
}

int main(){
    init();
    int t; 
    cin >> t;
    while(t--){
        solve();
    }
}
