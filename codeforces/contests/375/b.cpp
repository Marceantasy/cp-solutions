// 375B - Maximum Submatrix 2
// https://codeforces.com/contest/375/problem/B
// Accepted: https://codeforces.com/contest/375/submission/124722144

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 5001, M = 1e9+7;
int dp[mxN][mxN];
string a[mxN]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, m; 
    cin >> n >> m; 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
        for(int j = 0, cnt = 0; j<m; ++j){
            if(a[i][j] == '0') cnt = 0; 
            else{
                dp[i][j] = ++cnt;
            }
        }
    }
    int ans = 0; 
    vector<vector<int>> flag(m, vector<int>(n)); 
    for(int i = 0; i<m; ++i){
        for(int j = 0; j<n; ++j){
            flag[i].push_back(dp[j][i]);
        }
        int cnt = 1;
        sort(flag[i].rbegin(), flag[i].rend());
        for(int val : flag[i]){
            ans = max(ans, val * cnt);
            cnt++;
        }
    }
    cout << ans << "\n";
}
