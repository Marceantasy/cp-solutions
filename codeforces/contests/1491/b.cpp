// 1491B - Minimal Cost
// https://codeforces.com/contest/1491/problem/B
// Accepted: https://codeforces.com/contest/1491/submission/108705187

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e6, M = 1e9+7, INF = 1e9+5;  

void solve(){
    int n, u, v; 
    cin >> n >> u >> v; 
    vector<int> a(n);
    int flag2 = 0;  
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        
    }
    int flag = a[0];
    bool ans = true;  
    for(int i = 0; i<n; ++i){
        if(a[i] != flag){
            ans = false; 
            break; 
        }
    }
    if(ans){
        cout << min(v+v, u+v) << "\n"; 
        return; 
    }else{
        bool can = true; 
        for(int i = 1; i<n; ++i){
            if(abs(a[i]-flag)<=1){
                flag = a[i]; 
            }else{
                can = false; 
            }
        }
        if(can){
            cout << min(u, v) << "\n"; 
            return; 
        }else{
            cout << 0 << "\n";
            return;
        }
    }
    
}

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
