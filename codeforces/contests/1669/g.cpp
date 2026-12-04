// 1669G - Fall Down
// https://codeforces.com/contest/1669/problem/G
// Accepted: https://codeforces.com/contest/1669/submission/154378807

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;
char s[55][55];
char ans[55][55];

void solve(){
    int n, m; 
    cin >> n >> m;
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<m; ++j){
            cin >> s[i][j];
        }
    } 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<m; ++j){
            if(s[i][j] == 'o'){
                ans[i][j] = 'o';
            }else{
                ans[i][j] = '.';
            }
        }
    }
    for(int j = 0; j<m; ++j){
        for(int idx = 0; idx<n; ++idx){
            if(s[idx][j] == 'o') continue;
            int cnt = 0;
            while(idx<n && (s[idx][j] == '.' || s[idx][j] == '*')){
                if(s[idx][j] == '*') cnt++;
                idx++;
            }
            int flagidx = idx-1;
            while(cnt--){
                if(flagidx < 0) break;
                ans[flagidx][j] = '*';
                flagidx--;
            }
        }
    }
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<m; ++j){
            cout << ans[i][j];
        }
        cout << "\n";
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
