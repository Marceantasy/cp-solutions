// 1520C - Not Adjacent Matrix
// https://codeforces.com/contest/1520/problem/C
// Accepted: https://codeforces.com/contest/1520/submission/115251875

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 2e5, M = 1e9+7;  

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
        if(n == 1){
            cout << 1 << "\n";
            continue; 
        }
        if(n == 2){
            cout << -1 << "\n"; 
            continue; 
        }
        vector<int> par, impar; 
        for(int i = 1; i<=n*n; ++i){
            if(i%2==0){
                par.push_back(i);
            }else{
                impar.push_back(i); 
            }
        }
        
        bool who = 0; 
        int cnt = 0; 
        int ans[n][n]; 
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<n; ++j){
                if(impar.size() <= cnt && who == 0){
                    who = 1; 
                    cnt = 0; 
                }
                if(who == 0){
                    ans[i][j] = impar[cnt]; 
                    cnt++; 
                }else{
                    ans[i][j] = par[cnt]; 
                    cnt++; 
                }
            }
        }
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<n; ++j){
                cout << ans[i][j] << " "; 
            }
            cout << "\n"; 
        }
        cout << "\n";

    }
}
