// 707C - Pythagorean Triples
// https://codeforces.com/contest/707/problem/C
// Accepted: https://codeforces.com/contest/707/submission/107090321

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    ll n; 
    cin >> n; 
    if(n==1||n==2){
        cout << -1; 
        return 0; 
    }
    if(n%2==0){
        cout << (((n*n)/4)-1) << " " << (((n*n)/4)+1); 
    }else{
        cout << (((n*n)-1)/2) << " " << (((n*n)+1)/2);
    }
}
