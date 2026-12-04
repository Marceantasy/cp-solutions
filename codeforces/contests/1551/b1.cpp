// 1551B1 - Wonderful Coloring - 1
// https://codeforces.com/contest/1551/problem/B1
// Accepted: https://codeforces.com/contest/1551/submission/123460659

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5, M = 1e9+7; 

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
        cin >> s;
        int n = s.size(); 
        vector<int> freq(26); 
        for(int i = 0; i<n; ++i){
            freq[s[i]-'a']++; 
        }
        int ans = 0;
        int cnt1 = 0; 
        for(int i = 0; i<26; ++i){
            if(freq[i] >= 2){
                ans++; 
            }else if(freq[i] == 1){
                cnt1++; 
            }
        }
        ans += cnt1/2;
        cout << ans << "\n";
    }
}
