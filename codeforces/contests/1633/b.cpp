// 1633B - Minority
// https://codeforces.com/contest/1633/problem/B
// Accepted: https://codeforces.com/contest/1633/submission/144764482

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 501, M = 1e9+7; 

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
        if(s.size() <= 2){
            cout << "0\n";
            continue;
        }
        vector<int> cnt(2); 
        for(int i = 0; i<s.size(); ++i){
            cnt[s[i]-'0']++;
        }
        if(cnt[0] == cnt[1]){
            cout << cnt[0]-1 << "\n";
        }else{
            cout << min(cnt[0], cnt[1]) << "\n";
        }
    }
}
