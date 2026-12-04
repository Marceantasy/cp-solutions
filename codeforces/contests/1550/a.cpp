// 1550A - Find The Array
// https://codeforces.com/contest/1550/problem/A
// Accepted: https://codeforces.com/contest/1550/submission/122458329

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
        int n; 
        cin >> n; 
        if(n == 1){
            cout << 1 << "\n";
            continue; 
        }
        if(n == 2 || n == 3){
            cout << 2 << "\n"; 
            continue; 
        }
        int cnt = 1;
        int ans = 1;
        int flag = 3; 
        while(ans < n){
            ans+=flag; 
            flag+=2;
            cnt++;  
        }
        cout << cnt << "\n";    
    }
}
