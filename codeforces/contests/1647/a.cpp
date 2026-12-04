// 1647A - Madoka and Math Dad
// https://codeforces.com/contest/1647/problem/A
// Accepted: https://codeforces.com/contest/1647/submission/149362598

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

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
        if(n%3 == 1){
            int val = 1; 
            while(n){
                cout << val; 
                n -= val;
                val ^= 3;
            }
        }else{
            int val = 2; 
            while(n){
                cout << val; 
                n -= val;
                val ^= 3;
            }
        }
        cout << "\n";
    }
}
