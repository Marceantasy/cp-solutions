// 1770B - Koxia and Permutation
// https://codeforces.com/contest/1770/problem/B
// Accepted: https://codeforces.com/contest/1770/submission/187301259

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n, k; 
    cin >> n >> k;
    int l = 1, r = n;
    for(int i = 0; i<n; ++i){
        int fk = k;
        while(r>=l && fk>1){
            cout << r-- << " ";
            fk--;
        }
        if(l <= r){
            cout << l++ << " "; 
        }
    }
    cout << "\n";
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
