// 1702D - Not a Cheap String
// https://codeforces.com/contest/1702/problem/D
// Accepted: https://codeforces.com/contest/1702/submission/163511902

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 
const string abc = "abcdefghijklmnopqrztuvwxyz";

void solve(){
    string s; 
    int p; 
    cin >> s >> p;
    int n = s.size();  
    int sum = 0; 
    for(int i = 0; i<n; ++i){
        sum += s[i]-'a'; 
        sum++;
    }
    vector<bool> can(n, 0); 
    for(int i = 25; i>=0 && sum > p; --i){
        for(int j = 0; j<n && sum > p; ++j){
            if(s[j] == 'a'+i){
                can[j] = true;
                sum -= (i+1);
            }    
        }
    }

    string ans = "";
    for(int i = 0; i<n; ++i){
        if(!can[i]){
            ans += s[i];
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
