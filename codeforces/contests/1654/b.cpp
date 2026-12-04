// 1654B - Prefix Removals
// https://codeforces.com/contest/1654/problem/B
// Accepted: https://codeforces.com/contest/1654/submission/150238118

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    string s; 
    cin >> s; 
    int n = s.size(); 
    vector<int> cnt(26, 0);
    for(int i = 0; i<n; ++i){
        cnt[s[i]-'a']++;
    }
    for(int i = 0; i<n; ++i){
        if(cnt[s[i]-'a'] == 1){
            int idx = i; 
            while(idx < n){
                cout << s[idx++];
            }
            cout << "\n";
            return;
        }else{
            cnt[s[i]-'a']--;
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
