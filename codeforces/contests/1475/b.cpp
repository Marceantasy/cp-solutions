// 1475B - New Year's Number
// https://codeforces.com/contest/1475/problem/B
// Accepted: https://codeforces.com/contest/1475/submission/105428639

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
        int n; 
        cin >> n; 
        int flag = n/2020; 
        if((n%2020)<=flag){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
}
