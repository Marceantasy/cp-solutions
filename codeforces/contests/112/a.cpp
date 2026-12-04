// 112A - Petya and Strings
// https://codeforces.com/contest/112/problem/A
// Accepted: https://codeforces.com/contest/112/submission/108501218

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
    
    string s1, s2; 
    cin >> s1 >> s2; 
    for(int i = 0; i<s1.size(); ++i){
        s1[i] = tolower(s1[i]);
        s2[i] = tolower(s2[i]); 
    }
    if(s1 == s2){
        cout << 0;
    }else if(s1 < s2){
        cout << -1;
    }else{
        cout << 1;
    }
}
