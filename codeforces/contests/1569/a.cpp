// 1569A - Balanced Substring
// https://codeforces.com/contest/1569/problem/A
// Accepted: https://codeforces.com/contest/1569/submission/128285790

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;

void solve(){
    string s; 
    int n; 
    cin >> n >> s; 
    for(int i = 0; i<n; ++i){
        int cnta = 0; 
        int cntb = 0; 
        for(int j = i; j<n; ++j){
            if(s[j] == 'a'){
                cnta++;
            }else{
                cntb++;
            }
            if(cnta == cntb){
                cout << i+1 << " " << j+1 << "\n";
                return; 
            }
        }
    }
    cout << "-1 -1\n";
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
