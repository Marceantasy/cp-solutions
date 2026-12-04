// 1492A - Three swimmers
// https://codeforces.com/contest/1492/problem/A
// Accepted: https://codeforces.com/contest/1492/submission/108330163

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  

    int t; 
    cin >> t; 
    while(t--){
        ll p, a[3]; 
        cin >> p; 
        for(int i = 0; i<3; ++i){
            cin >> a[i]; 
        }
        ll ans = 1e18; 
        for(int i = 0; i<3; ++i){
            ans = min(ans, ((p+a[i]-1)/a[i] * a[i]) -p);
        }
        cout << ans << "\n";
    }
}
