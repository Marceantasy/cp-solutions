// 1323A - Even Subset Sum Problem
// https://codeforces.com/contest/1323/problem/A
// Accepted: https://codeforces.com/contest/1323/submission/124909683

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;
int pref[mxN][26];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        int cnt = 0;
        int ans = -1;  
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            if(x%2 == 0){
                ans = i+1;
            }else{
                cnt++;
            }
        }
        if(ans != -1){
            cout << 1 << "\n" << ans << "\n";
        }else if(cnt >= 2){
            cout << 2 << "\n" << 1 << " " << 2 << "\n";
        }else{
            cout << -1 << "\n";
        }
    }
}
