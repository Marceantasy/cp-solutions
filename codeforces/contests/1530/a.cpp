// 1530A - Binary Decimal
// https://codeforces.com/contest/1530/problem/A
// Accepted: https://codeforces.com/contest/1530/submission/122889488

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7;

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
        int ans = 0; 
        for(int i = 0; i<s.size(); ++i){
            ans = max(ans, s[i]-'0'); 
        }
        cout << ans << "\n";
    }
}
