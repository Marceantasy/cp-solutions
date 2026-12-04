// 1744C - Traffic Light
// https://codeforces.com/contest/1744/problem/C
// Accepted: https://codeforces.com/contest/1744/submission/176523097

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 
int last[mxN];

void solve(){
    int n; 
    char c; 
    string s; 
    cin >> n >> c >> s; 
    int pos = -1e9;
    for(int i = n-1, flag = 0; flag <= 3*n; --i, ++flag){
        i = (i+n)%n;
        pos++;
        if(s[i] == 'g'){
            pos = 0;
        }
        if(s[i] == c){
            last[i] = pos;
        }
    }
    int ans = 0;
    for(int i = 0; i<n; ++i){
        if(s[i] == c){
            ans = max(ans, last[i]);
        }
    }
    cout << ans << "\n";
    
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
