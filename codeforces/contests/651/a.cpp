// 651A - Joysticks
// https://codeforces.com/contest/651/problem/A
// Accepted: https://codeforces.com/contest/651/submission/125102343

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int a, b; 
    cin >> a >> b; 
    int ans = 0; 
    while(a > 0 && b > 0){
        if(b<a){
            swap(a, b);
        }
        b -= 2; 
        a++; 
        ans++; 
    }
    if(b == -1){
        ans--; 
    }
    cout << ans << "\n";
}
