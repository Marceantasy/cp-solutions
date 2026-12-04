// 1519C - Berland Regional
// https://codeforces.com/contest/1519/problem/C
// Accepted: https://codeforces.com/contest/1519/submission/114592747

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
        vector<int> u(n);
        vector<ll> s(n);
        vector<vector<ll>> psum(n+1);  
        for(int i = 0; i<n; ++i){
            cin >> u[i], --u[i]; 
        }
        for(int i = 0; i<n; ++i){
            cin >> s[i];
            psum[u[i]].push_back(s[i]); 
        }
        for(int i = 0; i<n; ++i){
            sort(psum[i].rbegin(), psum[i].rend()); 
        }
        for(int i = 0; i<n; ++i){
            if(psum[i].size() > 1){
                for(int j = 1; j<psum[i].size(); ++j){
                    psum[i][j] += psum[i][j-1]; 
                }   
            }
        }
        vector<ll> ans(n); 
        for(int i = 0; i<n; ++i){
            if(psum[i].size()){
                for(int k = 1; k<=n; ++k){
                    if((psum[i].size()/k) == 0){
                        break; 
                    }
                    ll cnt = (psum[i].size() / k) * k; 
                    ans[k-1] += psum[i][cnt-1]; 
                }
            }
        }
        for(int i = 0; i<n; ++i){
            cout << ans[i] << " ";
        }
        cout << "\n"; 
    }    
}
