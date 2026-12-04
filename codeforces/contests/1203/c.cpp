// 1203C - Common Divisors
// https://codeforces.com/contest/1203/problem/C
// Accepted: https://codeforces.com/contest/1203/submission/147901736

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

int main(){
    int n; 
    cin >> n; 
    ll num = 0;
    for(int i = 0; i<n; ++i){
        ll x; 
        cin >> x;
        if(i == 0){
            num = x; 
        }else{
            num = __gcd(num, x);
        }
    }
    ll ans = 0;
    for(ll i = 1; i*i<=num; ++i){
        if(num%i == 0){
            if(i*i == num){
                ans++;
            }else{
                ans+=2;
            }
        }
    }
    cout << ans;
}
