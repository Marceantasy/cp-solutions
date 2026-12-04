// 1633A - Div. 7
// https://codeforces.com/contest/1633/problem/A
// Accepted: https://codeforces.com/contest/1633/submission/144789838


#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 105, M = 1e9+7; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        string n; 
        cin >> n; 
        pair<int, int> ans = {5, -1};
        for(int i = 1; i<1000; ++i){
            string s = to_string(i);
            if(s.size() == n.size() && stoi(s)%7 == 0){
                int cnt = 0;
                for(int j = 0; j<s.size(); ++j){
                    if(n[j] != s[j]) cnt++;
                }
                if(cnt < ans.first){
                    ans = {cnt, i};
                }
            }
        }
        cout << ans.second << "\n";
    }
}
