// 1878C - Vasilije in Cacak
// https://codeforces.com/contest/1878/problem/C
// Accepted: https://codeforces.com/contest/1878/submission/225294343

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 

void solve(){
    ll n, k, x;
    cin >> n >> k >> x;
    ll num1 = k*(k+1)/2;
    ll num2 = n*(n+1)/2 - (n-k)*(n-k+1)/2;
    if(num1 <= x && num2 >= x){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }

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
