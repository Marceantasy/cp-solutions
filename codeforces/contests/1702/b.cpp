// 1702B - Polycarp Writes a String from Memory
// https://codeforces.com/contest/1702/problem/B
// Accepted: https://codeforces.com/contest/1702/submission/163481695

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    string s; 
    cin >> s; 
    int n = s.size();
    map<char, bool> mp;
    int ans = 0;
    for(int i = 0; i<n; ++i){
        int cnt = 0; 
        while(i<n){
            if(!mp[s[i]]){
                if(cnt == 3){
                    cnt = 0;
                    ans++;
                    for(int j = 0; j<26; ++j){
                        mp['a'+j] = false;
                    }
                }
                mp[s[i]] = true;
                cnt++;
            }
            ++i;
        }
        if(i == n && cnt){
            ans++;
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
