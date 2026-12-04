// 1650A - Deletions of Two Adjacent Letters
// https://codeforces.com/contest/1650/problem/A
// Accepted: https://codeforces.com/contest/1650/submission/148809266

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        string s; 
        char c; 
        cin >> s >> c; 
        int n = s.size();
        bool can = false;
        for(int i = 0; i<n; ++i){
            if(s[i] == c && i%2==0){
                can = true;
                break;
            }
        }
        cout << (can?"YES\n":"NO\n");
    }
}
