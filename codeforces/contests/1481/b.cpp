// 1481B - New Colony
// https://codeforces.com/contest/1481/problem/B
// Accepted: https://codeforces.com/contest/1481/submission/106560658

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
        int n, k; 
        cin >> n >> k; 
        vector<int> a(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        bool can = true;
        int pos = 0;
        int cnt = 0;   
        for(int i = 0; i<n; ++i){
            if(i>=n-1){
                can = false;
                break; 
            }else{
                if(a[i]>=a[i+1]){
                    continue; 
                }else{
                    cnt++; 
                    a[i]++;
                    pos = i;
                    if(cnt >= k){
                        break; 
                    }  
                    i = -1;
                   
                    
                }
            }
        }
        if(cnt<=k){
            if(can){
                cout << pos+1 << "\n"; 
            }else{
                cout << -1 << "\n"; 
            }
        }
    }
}
