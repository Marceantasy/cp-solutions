// 1729C - Jumping on Tiles
// https://codeforces.com/contest/1729/problem/C
// Accepted: https://codeforces.com/contest/1729/submission/171955527

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 
vector<int> idx[26]; 

void solve(){
    for(int i = 0; i<26; ++i){
        idx[i].clear();
    }
    string s; 
    cin >> s; 
    int n = s.size(); 
    for(int i = 0; i<n; ++i){
        idx[s[i]-'a'].push_back(i); 
    }
    int a = s[0]-'a'; 
    int b = s[n-1]-'a';
    vector<int> ans;
    if(a <= b){
        for(int i = a; i<=b; ++i){
            for(int v : idx[i]){
                ans.push_back(v+1);
            }
        }
    }else{
        for(int i = a; i>=b; --i){
            for(int v : idx[i]){
                ans.push_back(v+1); 
            }
        }
    }
    cout << abs(b-a) << " " << ans.size() << "\n"; 
    for(int val : ans){
        cout << val << " ";
    }
    cout << "\n";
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
