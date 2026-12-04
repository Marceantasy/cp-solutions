// 1520A - Do Not Be Distracted!
// https://codeforces.com/contest/1520/problem/A
// Accepted: https://codeforces.com/contest/1520/submission/115216650

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 200, M = 1e9+7; 

int main() {
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        string s; 
        cin >> n >> s;
        bool can = true; 
        vector<int> freq(26);
        freq[s[0]-'A']++;   
        for(int i = 1; i<n; ++i){
            if(freq[s[i]-'A'] && s[i] != s[i-1]){
                can = false;
                break;  
            }else{
                freq[s[i]-'A']++; 
            }
        }
        cout << (can?"YES":"NO") << "\n"; 
    }
}
