// 1555C - Coin Rows
// https://codeforces.com/contest/1555/problem/C
// Accepted: https://codeforces.com/contest/1555/submission/124328260

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int m; 
        cin >> m; 
        vector<vector<int>> a(2, vector<int>(m+1));
        for(int i = 0; i<2; ++i){
            for(int j = 0; j<m; ++j){
                cin >> a[i][j];
            }
        }
        vector<int> row1(m), row2(m);
        for(int i = m-1; i>=0; --i){
            row1[i] = a[0][i];
            if(i != m-1){
                row1[i] += row1[i+1]; 
            }
        }
        for(int i = 0; i<m; ++i){
            row2[i] = a[1][i]; 
            if(i){
                row2[i] += row2[i-1];
            }
        }
        int ans = 2e9; 
        for(int i = 0; i<m; ++i){
            ans = min(ans,max((i)?row2[i-1]:0, (i!=m-1)?row1[i+1]:0)); 
        }
        cout << ans << "\n";
    }
}
