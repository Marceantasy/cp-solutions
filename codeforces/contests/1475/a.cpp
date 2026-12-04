// 1475A - Odd Divisor
// https://codeforces.com/contest/1475/problem/A
// Accepted: https://codeforces.com/contest/1475/submission/105428545

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        ll n; 
        cin >> n; 
        if(n&(n-1)){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
}
