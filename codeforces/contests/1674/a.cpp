// 1674A - Number Transformation
// https://codeforces.com/contest/1674/problem/A
// Accepted: https://codeforces.com/contest/1674/submission/155598123

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

ll binpow(ll a, ll b){
    ll res = 1; 
    while(b){
        if(b&1){
            res = res*a; 
        }
        a = a*a;
        b >>= 1; 
    }
    return res;
}

void solve(){
    ll x, y; 
    cin >> x >> y; 
    for(ll i = 1; i<110; ++i){
        for(ll val = 1; val<110; ++val){
            ll flag = x; 
            flag *= binpow(val, i);
            if(flag == y){
                cout << i << " " << val << "\n";
                return; 
            }
        }
    }
    cout << "0 0\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }    
}
