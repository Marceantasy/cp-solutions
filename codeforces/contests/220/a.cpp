// 220A - Little Elephant and Problem
// https://codeforces.com/contest/220/problem/A
// Accepted: https://codeforces.com/contest/220/submission/108350064

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7, INF = 1e9+5; 
int a[mxN+1], b[mxN+1];

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int n; 
    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
        b[i] = a[i]; 
    }
    sort(b, b+n);
    int cnt = 0;  
    for(int i = 0; i<n; ++i){
        if(a[i] != b[i]){
            cnt++; 
        }
    }
    cout << (cnt>2?"NO":"YES");
}
