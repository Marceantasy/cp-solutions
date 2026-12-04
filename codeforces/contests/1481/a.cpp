// 1481A - Space Navigation 
// https://codeforces.com/contest/1481/problem/A
// Accepted: https://codeforces.com/contest/1481/submission/106542471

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
        int px, py; 
        cin >> px >> py; 
        string s; 
        cin >> s; 
        int cntx = 0, cnty = 0; 
        for(char c : s){
            if(px < 0 && c=='L'){
                cntx++; 
            }else if(px > 0 && c == 'R'){
                cntx++; 
            }
            if(py < 0 && c == 'D'){
                cnty++; 
            }else if(py > 0 && c == 'U'){
                cnty++; 
            }
        }
        if(cntx >= abs(px) && cnty >= abs(py)){
            cout << "YES\n"; 
        }else{
            cout << "NO\n"; 
        }
    }
}
