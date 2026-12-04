// 1703D - Double Strings
// https://codeforces.com/contest/1703/problem/D
// Accepted: https://codeforces.com/contest/1703/submission/163853026

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 
char s[105][105]; 

void solve(){
    int n; 
    cin >> n; 
    vector<string> s(n); 
    map<string, bool> mp; 
    for(int i = 0; i<n; ++i){
        cin >> s[i];
        mp[s[i]] = true; 
    }
    string ans = "";
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<s[i].size(); ++j){
            if(mp[s[i].substr(0, j+1)] && mp[s[i].substr(j+1, n-j)]){
                ans += '1';
                break;
            }
            if(j == s[i].size()-1){
                ans += '0';
            }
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
