// 519C - A and B and Team Training
// https://codeforces.com/contest/519/problem/C
// Accepted: https://codeforces.com/contest/519/submission/105789066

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
    
    int n, m;
    cin >> n >> m;
    int ans = 0;  
    while(true){
        if(n<=0||m<=0){
            break;
        }
        if(n==1&&m==1){
            break;
        }
        ans++; 
        if(m<=n){
            m--; 
            n-=2; 
        }else{
            m-=2; 
            n--; 
        }
    }
    cout << ans;
}
