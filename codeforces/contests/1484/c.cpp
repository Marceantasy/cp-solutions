// 1484C - Basic Diplomacy
// https://codeforces.com/contest/1484/problem/C
// Accepted: https://codeforces.com/contest/1484/submission/110686623

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long
const int mxN = 1e5+10; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);     

    int t; 
    cin >> t; 
    while(t--){
        ll n, m;
        cin >> n >> m; 
        bool flag = true; 
        vector<vector<ll>> a(m); 
        ll comp[n+1] = {0}; 
        for(int i = 0; i<m; ++i){
            ll x; 
            cin >> x; 
            for(int j = 0; j<x; ++j){
                ll b; 
                cin >> b; 
                a[i].push_back(b); 
            }
        }
        for(int i = 0; i<m; ++i){
            if(a[i].size() == 1){
                comp[a[i][0]]++; 
            }
        }
        for(int i = 0; i<=n; ++i){
            if(comp[i] > (m+1) / 2){
                flag = false; 
            }
        }
        if(flag){
            cout << "YES\n"; 
            for(int i = 0; i<m; ++i){
                if(a[i].size() == 1){
                    cout << a[i][0] << " "; 
                    continue; 
                }
                for(int j = 0; j<a[i].size(); ++j){
                    if(comp[a[i][j]]+1 <= (m+1)/2){
                        cout << a[i][j] << " "; 
                        comp[a[i][j]]++; 
                        break; 
                    }
                }
            }
            cout << "\n"; 
        }else{
            cout << "NO\n"; 
        }
    }
}
