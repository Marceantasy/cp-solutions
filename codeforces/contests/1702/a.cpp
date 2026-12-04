// 1702A - Round Down the Price
// https://codeforces.com/contest/1702/problem/A
// Accepted: https://codeforces.com/contest/1702/submission/163470210

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    ll n; 
    cin >> n; 
    ll num = 1; 
    while(n >= num){
        num *=10; 
    }
    num /= 10;
    cout << n - num << "\n";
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
