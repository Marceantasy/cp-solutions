// 1551A - Polycarp and Coins
// https://codeforces.com/contest/1551/problem/A
// Accepted: https://codeforces.com/contest/1551/submission/123445969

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
        int ans1 = 0, ans2 = 0; 
        ans1 = n/3;
        ans2 = n/3; 
        if(n%3 == 1){
            ans1++; 
        }else if(n%3 == 2){
            ans2++; 
        }
        cout << ans1 << " " << ans2 << "\n"; 
    }
}
