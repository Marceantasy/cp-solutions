// 1660A - Vasya and Coins
// https://codeforces.com/contest/1660/problem/A
// Accepted: https://codeforces.com/contest/1660/submission/151509600

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e5+5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        ll a, b; 
        cin >> a >> b; 
        if(a == 0){
            cout << "1\n";
            continue;
        }
        cout << 2*b+a+1 << "\n";
    }
}
