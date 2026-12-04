// 1743B - Permutation Value
// https://codeforces.com/contest/1743/problem/B
// Accepted: https://codeforces.com/contest/1743/submission/176715234

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
   int n; 
   cin >> n; 
   cout << "1 ";
   for(int i = 3; i<=n; ++i){
    cout << i << " ";
   }
   cout << "2\n";
}


int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
