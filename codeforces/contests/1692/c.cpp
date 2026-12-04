// 1692C - Where's the Bishop?
// https://codeforces.com/contest/1692/problem/C
// Accepted: https://codeforces.com/contest/1692/submission/160547041

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    char s[8][8]; 
    for(int i = 0; i<8; ++i){
        for(int j = 0; j<8; ++j){
            cin >> s[i][j]; 
        }
    }
    for(int i = 1; i<7; ++i){
        for(int j = 1; j<7; ++j){
            if(s[i][j] == '#' && s[i-1][j-1] == '#' && s[i-1][j+1] == '#' && s[i+1][j-1] == '#' && s[i+1][j+1] == '#'){
                cout << i+1 << " " << j+1 << "\n";
                return;
            }
        }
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
