// 1201B - Zero Array
// https://codeforces.com/contest/1201/problem/B
// Accepted: https://codeforces.com/contest/1201/submission/107155913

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
    int mx = 0; 
    ll sum = 0; 
    for(int i = 0; i<n; ++i){
        int x; 
        cin >> x; 
        sum += x; 
        mx = max(mx, x); 
    }
    if(sum%2==1){
        cout << "NO\n"; 
    }else{
        if(mx>sum-mx){
            cout << "NO\n"; 
        }else{
            cout << "YES\n"; 
        }
    }
}
