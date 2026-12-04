// 1480A - Yet Another String Game
// https://codeforces.com/contest/1480/problem/A
// Accepted: https://codeforces.com/contest/1480/submission/106753393

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7;

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        string s; 
        cin >> s; 
        for(int i = 0; i<s.size(); ++i){
            if(i%2==0){
                if(s[i] == 'a'){
                    s[i] = 'b'; 
                }else{
                    s[i] = 'a'; 
                }
            }else{
                if(s[i] == 'z'){
                    s[i] = 'y'; 
                }else{
                    s[i] = 'z'; 
                }
            }
        }
        cout << s << "\n"; 
    }
}
