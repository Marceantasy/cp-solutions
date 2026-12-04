// 1553B - Reverse String
// https://codeforces.com/contest/1553/problem/B
// Accepted: https://codeforces.com/contest/1553/submission/123332325

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
 
const int mxN = 1e5+1, M = 1e9+7; 
string s, t; 
int n;
bool ans = false; 
 
bool solve(int pos, int idx){
    if(idx == t.size()){
        ans = true; 
        return true;
    }
    while(pos-1 >= 0 && s[pos-1] == t[idx]){
        return solve(pos-1, idx+1);
    }
    return false;
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int te; 
    cin >> te; 
    while(te--){
        cin >> s >> t;  
        n = s.size();
        ans = false;
        bool can = false; 
        for(int i = 0; i<n; ++i){
            if(ans){
                break;
            }
            if(s[i] == t[0]){
                int idx = 0; 
                int flag = i;
                while(flag<n && s[flag] == t[idx]){
                    if(solve(flag, idx+1)){
                        break;
                    }
                    idx++;
                    flag++;
                    if(idx == t.size()){
                        ans = true; 
                        break;
                    }
                }
            }
        }
        cout << (ans?"YES\n":"NO\n");
    }
}
