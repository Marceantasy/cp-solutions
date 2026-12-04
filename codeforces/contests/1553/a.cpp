// 1553A - Digits Sum
// https://codeforces.com/contest/1553/problem/A
// Accepted: https://codeforces.com/contest/1553/submission/123286382

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+1, M = 1e9+7; 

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
        n++; 
        cout << n/10 << "\n";
    }
}
