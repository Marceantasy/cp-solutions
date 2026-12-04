// 1594A - Consecutive Sum Riddle
// https://codeforces.com/contest/1594/problem/A
// Accepted: https://codeforces.com/contest/1594/submission/131252120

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
        ll n; 
        cin >> n;
        cout << -(n-1) << " " << n << "\n";
    }    
}
