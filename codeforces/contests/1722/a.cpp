// 1722A - Spell Check
// https://codeforces.com/contest/1722/problem/A
// Accepted: https://codeforces.com/contest/1722/submission/170175091

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n; 
    string s; 
    cin >> n >> s;
    string ans = "Timur"; 
    sort(ans.begin(), ans.end()); 
    sort(s.begin(), s.end()); 
    if(ans == s) cout << "YES\n"; 
    else cout << "NO\n"; 
    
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
