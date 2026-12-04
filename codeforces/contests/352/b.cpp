// 352B - Jeff and Periods
// https://codeforces.com/contest/352/problem/B
// Accepted: https://codeforces.com/contest/352/submission/105791443

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7; 

vector<pair<int, int>> ans; 
vector<int> a[mxN+1]; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    for(int i = 0; i<n; ++i){
        int x; 
        cin >> x; 
        a[x].push_back(i); 
    }
    for(int i= 1; i<=mxN; ++i){
        if(a[i].size() > 0){
            if(a[i].size() == 1){
                ans.push_back({i, 0}); 
            }else{
                bool nice = true; 
                int flag = a[i][1]-a[i][0]; 
                for(int j = 1; j<a[i].size(); ++j){
                    if(a[i][j]-a[i][j-1]!=flag){
                        nice = false; 
                        break; 
                    }
                }
                if(nice){
                    ans.push_back({i, flag}); 
                }
            }
        }
    }
    cout << ans.size() << "\n"; 
    for(auto &it : ans){
        cout << it.first << " " << it.second << "\n"; 
    }
}
