// 1486A - Shifting Stacks
// https://codeforces.com/contest/1486/problem/A
// Accepted: https://codeforces.com/contest/1486/submission/107869680

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e9, M = 1e9+7, INF = 1e9+5; 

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
        vector<int> a(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        ll sum = 0; 
        bool ans = true; 
        for(int i = 0; i<n; ++i){
            sum += a[i]; 
            sum -= i; 
            if(sum < 0){
                ans = false; 
                break; 
            }
        }
        cout << (ans?"YES\n":"NO\n");
    }
}
