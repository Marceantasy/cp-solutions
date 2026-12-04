// 1487A - Arena
// https://codeforces.com/contest/1487/problem/A
// Accepted: https://codeforces.com/contest/1487/submission/107414205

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
        vector<int> a(n); ;
        for(int i = 0;i<n; ++i){
            cin >> a[i]; 
        }
        sort(a.begin(), a.end()); 
        int low = a[0];
        int ans = n;  
        for(int i = 0; i<n; ++i){
            if(a[i] == low){
                ans--;
            }
        }
        cout << ans << "\n";
    }
}
