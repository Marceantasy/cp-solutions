// 1744A - Number Replacement
// https://codeforces.com/contest/1744/problem/A
// Accepted: https://codeforces.com/contest/1744/submission/176508730

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 
int who[100];

void solve(){
    memset(who, -1, sizeof(who));
    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    string s; 
    cin >> s;
    bool can = true; 
    for(int i = 0; i<n; ++i){
        if(who[a[i]] == -1 || who[a[i]] == s[i]-'a'){
            who[a[i]] = s[i]-'a';
            continue;
        }
        can = false; 
    }
    cout << (can?"YES\n":"NO\n");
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
