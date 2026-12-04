// 534A - Exam
// https://codeforces.com/contest/534/problem/A
// Accepted: https://codeforces.com/contest/534/submission/105595688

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
    
    int n; 
    cin >> n; 
    if(n==1||n==2){
        cout << 1 << "\n" << 1; 
        return 0; 
    }
    if(n==3){
        cout << 2 << "\n" << 1 << " " << 3; 
        return 0; 
    }
    if(n==4){
        cout << 4 << "\n" << 3 << " " << 1 << " " << 4 << " " << 2; 
        return 0;
    }
    cout << n << "\n";
    for(int i = 1; i<=n; i+=2){
        cout << i << " "; 
    }
    for(int i = 2; i<=n; i+=2){
        cout << i << " "; 
    }


    
}
