// 1554A - Cherry
// https://codeforces.com/contest/1554/problem/A
// Accepted: https://codeforces.com/contest/1554/submission/124134941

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

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        if(n == 1){
            cout << 0 << "\n"; 
            continue;
        }
        vector<ll> a(n);
        ll mx = 0, ans = 0;  
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        for(int i = 0; i<n; ++i){
            if(i){
                ans = max(ans, a[i]*a[i-1]); 
            }
            if(i != n-1){
                ans = max(ans, a[i]*a[i+1]); 
            }
        }
        cout << ans << "\n"; 
    }
}
