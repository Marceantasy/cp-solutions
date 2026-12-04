// 1669A - Division?
// https://codeforces.com/contest/1669/problem/A
// Accepted: https://codeforces.com/contest/1669/submission/154288778

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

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
        if(n <= 1399){
            cout << "Division 4";
        }else if(n <= 1599){
            cout << "Division 3";
        }else if(n <= 1899){
            cout << "Division 2";
        }else{
            cout << "Division 1";
        }
        cout << "\n";
    }
}
