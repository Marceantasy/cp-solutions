// 1188A1 - Add on a Tree
// https://codeforces.com/contest/1188/problem/A1
// Accepted: https://codeforces.com/contest/1188/submission/108436540

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7, INF = 1e9+5; 
int deg[mxN]; 
int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int n; 
    cin >> n; 
    for(int i = 1; i<n; ++i){
        int u, v; 
        cin >> u >> v, --u, --v;
        deg[u]++; 
        deg[v]++; 
    }
    if(any_of(deg, deg+n,[](int i){return i==2;})){
        cout << "NO\n";
    }else{
        cout << "YES\n";
    }
}
