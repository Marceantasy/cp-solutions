// 1684A - Digit Minimization
// https://codeforces.com/contest/1684/problem/A
// Accepted: https://codeforces.com/contest/1684/submission/157670172

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    string s; 
    cin >> s; 
    if(s.size() == 2){
        cout << s[1] << "\n"; 
        return; 
    }
    int mn = 9; 
    for(int i = 0; i<s.size(); ++i){
        mn = min(mn, s[i]-'0');
    }
    cout << mn << "\n";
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
