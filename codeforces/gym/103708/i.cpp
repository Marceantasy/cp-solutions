// 103708I - Isabel's Divisions
// https://codeforces.com/gym/103708/problem/I
// Accepted: https://codeforces.com/gym/103708/submission/187962459

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    string s; 
    cin >> s; 
    int n = stoi(s);
    int ans = 0;
    for(int i = 0; i<s.size(); ++i){
        if(s[i] != '0'){
            ans += (n%(s[i]-'0') == 0);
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
    
    cout << fixed << setprecision(6);
    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
