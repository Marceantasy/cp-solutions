// 1647C - Madoka and Childish Pranks
// https://codeforces.com/contest/1647/problem/C
// Accepted: https://codeforces.com/contest/1647/submission/149362887

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t;
    while(t--){
        int n, m; 
        cin >> n >> m; 
        vector<string> s(n); 
        for(int i = 0; i<n; ++i){
            cin >> s[i];
        }
        if(s[0][0] == '1'){
            cout << "-1\n";
            continue;
        }
        vector<ar<int, 4>> ans;
        for(int i = n-1; i>=0; --i){
            for(int j = m-1; j>=0; --j){
                if(i != 0){
                    if(s[i][j] == '1'){
                        ans.push_back({i, j+1, i+1, j+1});
                    }
                }else{
                    if(s[i][j] == '1'){
                        ans.push_back({i+1, j, i+1, j+1});
                    }
                }
            }
        }
        cout << ans.size() << "\n";
        for(ar<int, 4> val : ans){
            cout << val[0] << " " << val[1] << " " << val[2] << " " << val[3] << "\n";
        }

    }
}
