// 1335D - Anti-Sudoku
// https://codeforces.com/contest/1335/problem/D
// Accepted: https://codeforces.com/contest/1335/submission/107696510

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 
int sum[mxN]; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        for(int i = 0; i<9; ++i){
            string s; 
            cin >> s; 
            for(char &c : s){
                if(c=='2') c = '1'; 
            }
            cout << "\n";
            cout << s << "\n";
        }
    }
}
