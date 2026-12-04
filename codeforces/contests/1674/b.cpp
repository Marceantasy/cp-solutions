// 1674B - Dictionary
// https://codeforces.com/contest/1674/problem/B
// Accepted: https://codeforces.com/contest/1674/submission/155604806

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;
int cnt = 0;
map<pair<int, int>, int> mp;

void solve(){
    string s; 
    cin >> s; 
    cout << mp[{s[0]-'a', s[1]-'a'}]+1 << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    for(int i = 0; i<26; ++i){
        for(int j = 0; j<26; ++j){
            if(i == j) continue; 
            mp[{i, j}] = cnt++;
        }
    }
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }    
}
