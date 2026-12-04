// 1519A - Red and Blue Beans
// https://codeforces.com/contest/1519/problem/A
// Accepted: https://codeforces.com/contest/1519/submission/114543517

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
        int r, b, d; 
        cin >> r >> b >> d; 
        int mn = min(r, b); 
        int mx = max(r, b); 
        if(((mx-mn)+mn-1)/mn > d){
            cout << "NO\n"; 
        }else{
            cout << "YES\n"; 
        }
    }
}
