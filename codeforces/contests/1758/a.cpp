// 1758A - SSeeeeiinngg DDoouubbllee
// https://codeforces.com/contest/1758/problem/A
// Accepted: https://codeforces.com/contest/1758/submission/197309387

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array
#define mat vector<vector<ll>>
 
const int Mxn = 2e5+5, M =1e9+7;


void solve(){
    string s; 
    cin >> s;
    int n = s.size();
    vector<char> a, b;
    for(int i = 0; i<n; ++i){
        a.push_back(s[i]);
        b.push_back(s[i]);
    }
    for(char c : a){
        cout << c;
    }
    for(int i = n-1; i>=0; --i){
        cout << b[i];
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
