// 573A - Bear and Poker
// https://codeforces.com/contest/573/problem/A
// Accepted: https://codeforces.com/contest/573/submission/107698024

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

    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
        while(a[i]%2==0){
            a[i] /= 2; 
        }
        while(a[i]%3==0){
            a[i] /= 3; 
        }
    }
    bool ans = true; 
    for(int i = 0; i<n-1; ++i){
        if(a[i] != a[i+1]){
            ans = false; 
            break; 
        }
    }
    cout << (ans?"Yes\n":"No\n");
}
