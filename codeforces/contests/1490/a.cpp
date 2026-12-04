// 1490A - Dense Array
// https://codeforces.com/contest/1490/problem/A
// Accepted: https://codeforces.com/contest/1490/submission/107548233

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

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        vector<int> a(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        int ans = 0; 
        for(int i = 0; i<n-1; ++i){
            int mn = min(a[i], a[i+1]); 
            int mx = max(a[i], a[i+1]);
            while(true){
                if((double)mx/mn > 2){
                    mn *= 2; 
                    ans++; 
                }
                else{
                    break;
                }
            }
        }
        cout << ans << "\n"; 
    }
}
