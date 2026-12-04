// 1476A - K-divisible Sum
// https://codeforces.com/contest/1476/problem/A
// Accepted: https://codeforces.com/contest/1476/submission/106230140

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e3, M = 1e9+7;

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, k; 
        cin >> n >> k; 
        if(n>=k){
            if(n%k==0){
                cout << 1; 
            }else{
                cout << 2; 
            }
        }else{
            cout << (n+k-1)/n;
        }
        cout << "\n";
    }
}
