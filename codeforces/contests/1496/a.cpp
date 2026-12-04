// 1496A - Split it!
// https://codeforces.com/contest/1496/problem/A
// Accepted: https://codeforces.com/contest/1496/submission/109644270

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long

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
        string s; 
        cin >> n >> k >> s; 
        bool ans = 1; 
        for(int i = 0; i<k; ++i){
            if(s[i]!=s[n-i-1]){
                ans = false; 
            }
        }
        cout << (ans && 2*k<n? "YES\n": "NO\n"); 
    }
}
