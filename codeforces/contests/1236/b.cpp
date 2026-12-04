// 1236B - Alice and the List of Presents
// https://codeforces.com/contest/1236/problem/B
// Accepted: https://codeforces.com/contest/1236/submission/107151435

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

ll bp(ll a, ll b, ll m){
    ll res = 1; 
    while(b){
        if(b&1){
            res = res * a % m; 
        }
        a = a * a % m; 
        b >>= 1; 
    }
    return res; 
}

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    ll n, m; 
    cin >> n >> m;
    cout << bp(bp(2, m, M)-1, n, M);

}
