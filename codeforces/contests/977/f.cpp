// 977F - Consecutive Subsequence
// https://codeforces.com/contest/977/problem/F
// Accepted: https://codeforces.com/contest/977/submission/107370005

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

    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin  >> a[i]; 
    }
    map<int, int> dp; 
    int ans = 0; 
    int lst = 0; 
    for(int i = 0; i<n; ++i){
        dp[a[i]] = dp[a[i]-1]+1; 
        if(ans<dp[a[i]]){
            ans = dp[a[i]]; 
            lst = a[i]; 
        }
    }
    vector<int> res; 
    for(int i = n-1; i>=0; --i){
        if(a[i] == lst){
            res.push_back(i);
            lst--; 
        }
    }
    reverse(res.begin(), res.end()); 
    cout << ans << "\n"; 
    for(int x : res){
        cout << x+1 << " "; 
    }
    cout << "\n"; 
}
