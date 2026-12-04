// 448D - Multiplication Table
// https://codeforces.com/contest/448/problem/D
// Accepted: https://codeforces.com/contest/448/submission/109816332

#include <bits/stdc++.h> 
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
 
const int Mxn = 2e6, M =1e9+7;
 
ll f(ll x, ll n, ll m){
    ll res = 0;  
    for(int i = 1; i<=n; ++i){
        res += min(x/i,m); 
    }
    return res;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    ll n, m, k; 
    cin >> n >> m >> k; 
    ll l = 1, r = n*m+1; 
    while(l<r){
        ll x = l+(r-l)/2;
        if(f(x, n, m) < k){
            l = x+1; 
        }else{
            r = x; 
        }   
    }
    cout << l; 
}
