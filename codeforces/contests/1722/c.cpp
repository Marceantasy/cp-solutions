// 1722C - Word Game
// https://codeforces.com/contest/1722/problem/C
// Accepted: https://codeforces.com/contest/1722/submission/170193293

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

string s[3][1005];

void solve(){
    int n; 
    cin >> n;
    map<string, int> mp; 
    vector<int> ans(3);
    for(int i = 0; i<3; ++i){
        for(int j = 0; j<n; ++j){
            cin >> s[i][j];
            mp[s[i][j]]++; 
        }
    }
    for(int i = 0; i<3; ++i){
        for(int j = 0; j<n; ++j){
            if(mp[s[i][j]] == 1){
                ans[i]+=3; 
            }else if(mp[s[i][j]] == 2){
                ans[i]++;
            }
        }
    }
    cout << ans[0] << " " << ans[1] << " " << ans[2] << "\n";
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
