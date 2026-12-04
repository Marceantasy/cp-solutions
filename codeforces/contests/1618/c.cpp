// 1618C - Paint the Array
// https://codeforces.com/contest/1618/problem/C
// Accepted: https://codeforces.com/contest/1618/submission/141589884

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e6+5, M = 1e9+7;
ll n, a[101]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t; 
    cin >> t; 
    while(t--){
        cin >> n;
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        ll gcd1 = a[0], gcd2 = a[1]; 
        for(int i = 2; i<n; i+=2){
            gcd1 = __gcd(gcd1, a[i]);
        }
        for(int i = 3; i<n; i+=2){
            gcd2 = __gcd(gcd2, a[i]);
        }
        bool can1 = true, can2 = true; 
        for(int i = 1; i<n; i+=2){
            if(a[i]%gcd1 == 0){
                can1 = false;
            }
        }
        for(int i = 0; i<n; i+=2){
            if(a[i]%gcd2 == 0){
                can2 = false;
            }
        }
        if(can1){
            cout << gcd1 << "\n";
        }else if(can2){
            cout << gcd2 << "\n";
        }else{
            cout << "0\n";
        }
    }
}
