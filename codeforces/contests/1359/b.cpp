// 1359B - New Theatre Square
// https://codeforces.com/contest/1359/problem/B
// Accepted: https://codeforces.com/contest/1359/submission/124911142

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;
string s[101]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, m, x, y; 
        cin >> n >> m >> x >> y; 
        for(int i = 0; i<n; ++i){
            cin >> s[i];
        }
        if(2*x <= y){
            int ans = 0;
            for(int i = 0; i<n; ++i){
                for(int j = 0; j<m; ++j){
                    if(s[i][j] == '.'){
                        ans += x;
                    }
                }
            }
            cout << ans << "\n";
        }else{
            ll ans = 0;
            for(int i = 0; i<n; ++i){
                for(int j = 1; j<m; ++j){
                    if(s[i][j] == '.' && s[i][j-1] == '.'){
                        ans += y;
                        s[i][j] = '*'; 
                        s[i][j-1] = '*';
                    }
                }
            }
            for(int i = 0; i<n; ++i){
                for(int j = 0; j<m; ++j){
                    if(s[i][j] == '.'){
                        ans += x;
                    }
                }
            }
            cout << ans << "\n";
        }
    }
}
