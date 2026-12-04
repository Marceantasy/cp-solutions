// 427B - Prison Transfer
// https://codeforces.com/contest/427/problem/B
// Accepted: https://codeforces.com/contest/427/submission/109248916

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7;  

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, t, c; 
    cin >> n >> t >> c; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    int ans = 0; 
    multiset<int> ms; 
    for(int i = 0; i<c; ++i) ms.insert(a[i]); 
    if(*ms.rbegin() <= t) ans++; 
    for(int i = c; i<n; ++i){
        ms.insert(a[i]); 
        ms.erase(ms.find(a[i-c]));
        if(*ms.rbegin() <= t) ans++;  
    }
    cout << ans; 
}
