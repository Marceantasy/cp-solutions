// 1529A - Eshag Loves Big Arrays
// https://codeforces.com/contest/1529/problem/A
// Accepted: https://codeforces.com/contest/1529/submission/117259379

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
        vector<int> a(n); 
        int mn = 1000; 
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
            mn = min(mn, a[i]); 
        }
        int ans = 0; 
        for(int i = 0; i<n; ++i){
            if(a[i] != mn){
                ans++; 
            }
        }
        cout << ans << "\n"; 
    }
}
